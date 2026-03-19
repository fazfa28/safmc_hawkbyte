#!/usr/bin/env python3
"""
SAFMC 2026 - High-Speed Drone Flock Gate Trajectory
ROS2 Jazzy + MAVROS + PX4 + UWB Positioning

Strategy:
  - Both drones fly the SAME pre-computed cubic spline trajectory
  - D2 starts STAGGER_DELAY seconds after D1 (time-offset replay)
  - This guarantees <10s gap at END gate for coordination bonus (+100pts)
  - No real-time inter-drone communication needed during flight

Prerequisites:
  - Gate coordinates already recorded (e.g. via record_gates.py)
  - UWB anchors placed and publishing to /droneX/mavros/vision_pose/pose
  - Both drones on same ROS2 DDS network (same ROS_DOMAIN_ID)
  - MAVROS launched with namespaces:
      /drone1/mavros/...
      /drone2/mavros/...

Usage:
    export ROS_DOMAIN_ID=42   # same on all machines
    python3 flock_gate_trajectory.py
"""

import rclpy
from rclpy.node import Node
from rclpy.qos import QoSProfile, ReliabilityPolicy, DurabilityPolicy

from geometry_msgs.msg import PoseStamped
from mavros_msgs.msg import State, PositionTarget
from mavros_msgs.srv import CommandBool, SetMode

import threading
import time
import math
import numpy as np
from scipy import interpolate


# ================================================================
# GATE COORDINATES
# Paste your recorded gate coordinates here.
# x, y in the UWB/local coordinate frame.
# Order: START → Gate1 → Gate2 → Gate3 → END
# First and last are auto-replaced with actual takeoff position.
# ================================================================
GATES = [
    {'x': 0.0,   'y':  0.0},    # START  (auto-replaced)
    {'x': 20.0,  'y': -5.0},    # Gate 1 — top right of field
    {'x': 28.0,  'y': -5.0},    # Mid-turn — far right
    {'x': 23.5,  'y':-15.0},    # Gate 2 — bottom right
    {'x':  6.5,  'y':-13.5},    # Gate 3 — bottom left
    {'x':  1.5,  'y': -5.0},    # END approach
    {'x':  0.0,  'y':  0.0},    # END     (auto-replaced)
]

# ================================================================
# FLIGHT CONFIGURATION
# ================================================================
FLIGHT_ALT      = 1.2    # metres — keep well under 2.5m SAFMC limit
TOTAL_TIME      = 30.0   # seconds for one full lap — decrease to go faster
STAGGER_DELAY   = 5.0    # seconds D2 waits before starting trajectory
                         # D2 gap at END gate ≈ STAGGER_DELAY → keep <10s for +100pts
SETPOINT_RATE   = 50     # Hz — higher = smoother tracking
TAKEOFF_RADIUS  = 0.25   # metres — how close = "at start position, ready"
WATCHDOG_TIMEOUT = 2.0   # seconds without D1 pose update before D2 emergency lands


# ================================================================
# DRONE CONTROLLER
# Handles all pub/sub/srv for one drone namespace.
# ================================================================
class DroneController:

    def __init__(self, node: Node, ns: str):
        self.ns   = ns
        self.node = node
        self.log  = node.get_logger()

        # State
        self.state    = State()
        self.pose     = PoseStamped()
        self.got_pose = False
        self.last_pose_time = 0.0

        # Trajectory state
        self.traj_start_time = None   # wall time when this drone started spline
        self.lap_done        = False
        self.holding         = False  # True while D2 waits for stagger delay

        qos = QoSProfile(
            reliability=ReliabilityPolicy.BEST_EFFORT,
            durability=DurabilityPolicy.VOLATILE,
            depth=10
        )

        node.create_subscription(
            State,       f'/{ns}/mavros/state',
            self._state_cb, 10)
        node.create_subscription(
            PoseStamped, f'/{ns}/mavros/local_position/pose',
            self._pose_cb, qos)

        self._sp_pub  = node.create_publisher(
            PoseStamped,    f'/{ns}/mavros/setpoint_position/local', 10)
        self._raw_pub = node.create_publisher(
            PositionTarget, f'/{ns}/mavros/setpoint_raw/local', 10)

        self._arm_cli  = node.create_client(
            CommandBool, f'/{ns}/mavros/cmd/arming')
        self._mode_cli = node.create_client(
            SetMode,     f'/{ns}/mavros/set_mode')

        self.log.info(f'[{ns}] Waiting for MAVROS services...')
        self._arm_cli.wait_for_service(timeout_sec=15.0)
        self._mode_cli.wait_for_service(timeout_sec=15.0)
        self.log.info(f'[{ns}] MAVROS ready')

    # ── Callbacks ──────────────────────────────────────────────

    def _state_cb(self, msg):
        self.state = msg

    def _pose_cb(self, msg):
        self.pose = msg
        self.last_pose_time = time.time()
        if not self.got_pose:
            self.got_pose = True
            p = msg.pose.position
            self.log.info(
                f'[{self.ns}] UWB position lock: '
                f'x={p.x:.2f} y={p.y:.2f} z={p.z:.2f}')

    # ── Publishers ─────────────────────────────────────────────

    def publish_position(self, clock, x, y, z):
        """Simple position-only setpoint (used for takeoff/hold)."""
        msg = PoseStamped()
        msg.header.stamp    = clock.now().to_msg()
        msg.header.frame_id = 'map'
        msg.pose.position.x = x
        msg.pose.position.y = y
        msg.pose.position.z = z
        msg.pose.orientation = self.pose.pose.orientation
        self._sp_pub.publish(msg)

    def publish_trajectory(self, clock, x, y, z, vx, vy, vz, yaw):
        """Position + velocity setpoint for smooth spline tracking."""
        msg = PositionTarget()
        msg.header.stamp    = clock.now().to_msg()
        msg.header.frame_id = 'map'
        msg.coordinate_frame = PositionTarget.FRAME_LOCAL_NED

        msg.type_mask = (
            PositionTarget.IGNORE_AFX |
            PositionTarget.IGNORE_AFY |
            PositionTarget.IGNORE_AFZ |
            PositionTarget.IGNORE_YAW_RATE
        )

        msg.position.x = x
        msg.position.y = y
        msg.position.z = z
        msg.velocity.x = vx
        msg.velocity.y = vy
        msg.velocity.z = vz
        msg.yaw        = yaw

        self._raw_pub.publish(msg)

    # ── Service calls ──────────────────────────────────────────

    def set_mode(self, mode: str):
        req = SetMode.Request()
        req.custom_mode = mode
        self._mode_cli.call_async(req)

    def arm(self, value: bool = True):
        req = CommandBool.Request()
        req.value = value
        self._arm_cli.call_async(req)

    # ── Helpers ────────────────────────────────────────────────

    def current_yaw(self) -> float:
        q = self.pose.pose.orientation
        siny_cosp = 2.0 * (q.w * q.z + q.x * q.y)
        cosy_cosp = 1.0 - 2.0 * (q.y * q.y + q.z * q.z)
        return math.atan2(siny_cosp, cosy_cosp)

    def dist_to(self, x, y, z) -> float:
        p = self.pose.pose.position
        return math.sqrt((p.x-x)**2 + (p.y-y)**2 + (p.z-z)**2)

    def pose_is_fresh(self) -> bool:
        return (time.time() - self.last_pose_time) < WATCHDOG_TIMEOUT

    @property
    def pos(self):
        p = self.pose.pose.position
        return p.x, p.y, p.z

    @property
    def connected(self): return self.state.connected
    @property
    def armed(self):     return self.state.armed
    @property
    def mode(self):      return self.state.mode
    @property
    def alt(self):       return self.pose.pose.position.z


# ================================================================
# TRAJECTORY GENERATOR
# Shared between both drones — generate once, evaluate at two
# different time offsets.
# ================================================================
class TrajectoryGenerator:

    def __init__(self, gates, start_pos, total_time, altitude, logger):
        self.total_time = total_time
        self.altitude   = altitude
        self.log        = logger

        # Substitute actual takeoff position for START and END
        gates = gates.copy()
        gates[0]  = {'x': start_pos[0], 'y': start_pos[1]}
        gates[-1] = {'x': start_pos[0], 'y': start_pos[1]}

        x_pts = [g['x'] for g in gates]
        y_pts = [g['y'] for g in gates]
        n     = len(gates)
        t_pts = np.linspace(0, total_time, n)

        # Cubic spline with clamped (zero-velocity) endpoints
        self._sx  = interpolate.CubicSpline(t_pts, x_pts, bc_type='clamped')
        self._sy  = interpolate.CubicSpline(t_pts, y_pts, bc_type='clamped')
        self._svx = self._sx.derivative()
        self._svy = self._sy.derivative()

        # Log summary
        logger.info('Trajectory generated:')
        labels = ['START'] + [f'Gate{i}' for i in range(1, n-1)] + ['END']
        for i, (lbl, g) in enumerate(zip(labels, gates)):
            logger.info(f'  t={t_pts[i]:5.1f}s  {lbl:10s}  '
                        f'({g["x"]:6.2f}, {g["y"]:6.2f})')

        t_test = np.linspace(0, total_time, 200)
        speeds = np.sqrt(self._svx(t_test)**2 + self._svy(t_test)**2)
        logger.info(f'Peak speed: {np.max(speeds):.2f} m/s  '
                    f'Avg speed: {np.mean(speeds):.2f} m/s')

    def evaluate(self, t: float):
        """
        Return (x, y, z, vx, vy, vz, yaw) at trajectory time t.
        t is clamped to [0, total_time].
        """
        t = max(0.0, min(float(t), self.total_time - 0.001))

        x  = float(self._sx(t))
        y  = float(self._sy(t))
        z  = self.altitude
        vx = float(self._svx(t))
        vy = float(self._svy(t))
        vz = 0.0

        speed = math.sqrt(vx*vx + vy*vy)
        yaw   = math.atan2(vy, vx) if speed > 0.1 else 0.0

        return x, y, z, vx, vy, vz, yaw

    @property
    def start(self):
        """Returns (x, y, z) of trajectory start point."""
        x, y, z, _, _, _, _ = self.evaluate(0.0)
        return x, y, z

    @property
    def end(self):
        """Returns (x, y, z) of trajectory end point."""
        x, y, z, _, _, _, _ = self.evaluate(self.total_time)
        return x, y, z


# ================================================================
# FLOCK GATE TRAJECTORY MANAGER
# Orchestrates both drones through the full mission sequence.
# ================================================================
class FlockGateTrajectory(Node):

    def __init__(self):
        super().__init__('flock_gate_trajectory')

        self.log = self.get_logger()
        self.log.info('=' * 60)
        self.log.info('SAFMC 2026 — Flock Gate Trajectory Manager')
        self.log.info(f'  Flight altitude : {FLIGHT_ALT}m')
        self.log.info(f'  Lap time target : {TOTAL_TIME}s')
        self.log.info(f'  D2 stagger delay: {STAGGER_DELAY}s')
        self.log.info(f'  Setpoint rate   : {SETPOINT_RATE}Hz')
        self.log.info('=' * 60)

        # Drone controllers
        self.d1 = DroneController(self, 'drone1')
        self.d2 = DroneController(self, 'drone2')

        # Shared trajectory (generated once D1 has position lock)
        self.traj: TrajectoryGenerator = None

        # Timing
        self.d1_traj_start = None   # wall time D1 started spline
        self.d2_traj_start = None   # wall time D2 started spline
        self.run_start_time = None  # wall time first drone crossed START gate

        # Phase state machine
        self.phase      = 'WAIT_CONNECTION'
        self.sp_count   = 0

        # User confirmation
        self.user_confirmed = False
        threading.Thread(
            target=self._confirm_thread, daemon=True).start()

        # Main control loop
        self.create_timer(1.0 / SETPOINT_RATE, self._loop)

    # ── Pre-flight confirmation ────────────────────────────────

    def _all_ready(self) -> bool:
        return (self.d1.connected and self.d1.got_pose and
                self.d2.connected and self.d2.got_pose)

    def _confirm_thread(self):
        while not self._all_ready():
            time.sleep(0.2)

        # Build trajectory using D1's takeoff position as START/END anchor
        self.traj = TrajectoryGenerator(
            GATES,
            start_pos=self.d1.pos,
            total_time=TOTAL_TIME,
            altitude=FLIGHT_ALT,
            logger=self.log
        )

        print('\n' + '=' * 60)
        print('SAFMC 2026 PRE-FLIGHT CHECK')
        print(f'  D1 position  : {self.d1.pos}')
        print(f'  D2 position  : {self.d2.pos}')
        print(f'  Traj start   : {self.traj.start}')
        print(f'  Traj end     : {self.traj.end}')
        print(f'  Lap time     : {TOTAL_TIME}s')
        print(f'  D2 delay     : {STAGGER_DELAY}s  '
              f'(gap at END ≈ {STAGGER_DELAY:.0f}s → coordination +100pts)')
        print(f'  Max alt      : {FLIGHT_ALT}m  (limit 2.5m)')
        print('')
        print('GATE SEQUENCE:')
        labels = ['START'] + [f'Gate{i}' for i in range(1, len(GATES)-1)] + ['END']
        for lbl, g in zip(labels, GATES):
            print(f'  {lbl:8s}  ({g["x"]:6.1f}, {g["y"]:6.1f})')
        print('')
        print('SAFETY REMINDERS:')
        print('  • Both RC transmitters ready for manual override')
        print('  • Safety pilots outside nets, line-of-sight')
        print('  • Area clear around BOTH drones')
        print('  • Failsafe: motors STOP on link loss (not hover/RTH)')
        print('=' * 60)
        input('\n>>> Press ENTER to arm + start flock run  (Ctrl+C = abort) <<<\n')
        self.user_confirmed = True
        self.log.info('User confirmed — starting flock sequence')

    # ── Utility ────────────────────────────────────────────────

    def _traj_time(self, drone: DroneController) -> float:
        """Elapsed trajectory time for a drone (seconds into spline)."""
        if drone.traj_start_time is None:
            return 0.0
        return time.time() - drone.traj_start_time

    def _publish_hold(self, drone: DroneController, x, y, z):
        """Hold drone at a fixed 3D position."""
        drone.publish_position(self.get_clock(), x, y, z)

    def _publish_traj(self, drone: DroneController):
        """Evaluate spline at drone's current trajectory time and publish."""
        t = self._traj_time(drone)
        x, y, z, vx, vy, vz, yaw = self.traj.evaluate(t)
        drone.publish_trajectory(self.get_clock(), x, y, z, vx, vy, vz, yaw)

    def _d1_elapsed(self) -> float:
        """Wall-clock seconds since D1 started its trajectory."""
        if self.d1_traj_start is None:
            return 0.0
        return time.time() - self.d1_traj_start

    # ── Watchdog ───────────────────────────────────────────────

    def _check_watchdog(self):
        """
        If D1 loses pose or disarms unexpectedly mid-run,
        command D2 to land immediately.
        """
        if self.phase != 'TRAJECTORY':
            return
        if not self.d1.armed or not self.d1.pose_is_fresh():
            self.log.error(
                '[WATCHDOG] D1 lost — commanding D2 emergency land!')
            self.d2.set_mode('AUTO.LAND')
            self.phase = 'LANDING'

    # ── Main control loop ──────────────────────────────────────

    def _loop(self):

        # ── Phase: WAIT_CONNECTION ─────────────────────────────
        if self.phase == 'WAIT_CONNECTION':
            # Publish safe hold setpoints so OFFBOARD can be entered later
            if self.d1.got_pose:
                x, y, z = self.d1.pos
                self._publish_hold(self.d1, x, y, FLIGHT_ALT)
            if self.d2.got_pose:
                x, y, z = self.d2.pos
                self._publish_hold(self.d2, x, y, FLIGHT_ALT)

            if self._all_ready() and self.traj is not None:
                self.log.info('Both drones ready. Waiting for user confirmation...')
                self.phase = 'WAIT_USER'

        # ── Phase: WAIT_USER ───────────────────────────────────
        elif self.phase == 'WAIT_USER':
            sx, sy, sz = self.traj.start
            self._publish_hold(self.d1, sx, sy, sz)
            self._publish_hold(self.d2, sx, sy, sz)

            if self.user_confirmed:
                self.log.info('Pre-streaming setpoints (2s)...')
                self.phase = 'STREAM_SETPOINTS'

        # ── Phase: STREAM_SETPOINTS ────────────────────────────
        # PX4 requires setpoints to be streaming BEFORE OFFBOARD mode is set
        elif self.phase == 'STREAM_SETPOINTS':
            sx, sy, sz = self.traj.start
            self._publish_hold(self.d1, sx, sy, sz)
            self._publish_hold(self.d2, sx, sy, sz)
            self.sp_count += 1
            if self.sp_count >= SETPOINT_RATE * 2:   # 2 seconds
                self.log.info('Setting both drones to OFFBOARD mode...')
                self.d1.set_mode('OFFBOARD')
                self.d2.set_mode('OFFBOARD')
                self.phase = 'OFFBOARD'

        # ── Phase: OFFBOARD ────────────────────────────────────
        elif self.phase == 'OFFBOARD':
            sx, sy, sz = self.traj.start
            self._publish_hold(self.d1, sx, sy, sz)
            self._publish_hold(self.d2, sx, sy, sz)

            d1_ob = self.d1.mode == 'OFFBOARD'
            d2_ob = self.d2.mode == 'OFFBOARD'

            if d1_ob and d2_ob:
                self.log.info('OFFBOARD confirmed on both — arming!')
                self.d1.arm(True)
                self.d2.arm(True)
                self.phase = 'ARM'
            else:
                if not d1_ob: self.d1.set_mode('OFFBOARD')
                if not d2_ob: self.d2.set_mode('OFFBOARD')

        # ── Phase: ARM ─────────────────────────────────────────
        elif self.phase == 'ARM':
            sx, sy, sz = self.traj.start
            self._publish_hold(self.d1, sx, sy, sz)
            self._publish_hold(self.d2, sx, sy, sz)

            if self.d1.armed and self.d2.armed:
                self.log.info('Both ARMED — climbing to trajectory start position...')
                self.phase = 'TAKEOFF'
            else:
                if not self.d1.armed: self.d1.arm(True)
                if not self.d2.armed: self.d2.arm(True)

        # ── Phase: TAKEOFF ─────────────────────────────────────
        # Both drones climb to the trajectory start point (t=0 of spline)
        elif self.phase == 'TAKEOFF':
            sx, sy, sz = self.traj.start
            self._publish_hold(self.d1, sx, sy, sz)
            self._publish_hold(self.d2, sx, sy, sz)

            d1_ready = self.d1.dist_to(sx, sy, sz) < TAKEOFF_RADIUS
            d2_ready = self.d2.dist_to(sx, sy, sz) < TAKEOFF_RADIUS

            self.log.info(
                f'Climbing — D1:{self.d1.alt:.2f}m '
                f'D2:{self.d2.alt:.2f}m  '
                f'(target {sz:.2f}m)',
                throttle_duration_sec=1.0)

            if d1_ready and d2_ready:
                self.log.info(
                    f'Both at start position — D1 beginning trajectory NOW!')
                self.log.info(
                    f'D2 will begin in {STAGGER_DELAY:.1f}s...')
                self.d1_traj_start = time.time()
                self.d1.traj_start_time = self.d1_traj_start
                self.run_start_time = self.d1_traj_start
                self.phase = 'TRAJECTORY'

        # ── Phase: TRAJECTORY ──────────────────────────────────
        # D1: running spline from d1_traj_start
        # D2: holding until STAGGER_DELAY elapsed, then runs same spline
        elif self.phase == 'TRAJECTORY':
            self._check_watchdog()
            sx, sy, sz = self.traj.start

            # ── D1 ──────────────────────────────────
            if not self.d1.lap_done:
                t1 = self._traj_time(self.d1)
                if t1 >= TOTAL_TIME:
                    self.d1.lap_done = True
                    elapsed = time.time() - self.run_start_time
                    self.log.info(
                        f'[D1] LAP COMPLETE — elapsed {elapsed:.2f}s')
                    # Hold at end position
                    self._publish_hold(self.d1, sx, sy, sz)
                else:
                    self._publish_traj(self.d1)
                    x, y, z, vx, vy, _, _ = self.traj.evaluate(t1)
                    speed = math.sqrt(vx**2 + vy**2)
                    self.log.info(
                        f'[D1] t={t1:5.1f}s  '
                        f'spd={speed:.2f}m/s  '
                        f'pos=({self.d1.pos[0]:.1f},{self.d1.pos[1]:.1f})',
                        throttle_duration_sec=0.5)
            else:
                self._publish_hold(self.d1, sx, sy, sz)

            # ── D2 ──────────────────────────────────
            d1_elapsed = self._d1_elapsed()

            if self.d2.traj_start_time is None:
                # D2 still in stagger window — hold at start
                remaining = STAGGER_DELAY - d1_elapsed
                self._publish_hold(self.d2, sx, sy, sz)
                self.log.info(
                    f'[D2] holding — D1 starts in {remaining:.1f}s',
                    throttle_duration_sec=1.0)

                if d1_elapsed >= STAGGER_DELAY:
                    self.d2_traj_start = time.time()
                    self.d2.traj_start_time = self.d2_traj_start
                    self.log.info('[D2] Stagger delay elapsed — STARTING trajectory!')

            elif not self.d2.lap_done:
                t2 = self._traj_time(self.d2)
                if t2 >= TOTAL_TIME:
                    self.d2.lap_done = True
                    elapsed = time.time() - self.run_start_time
                    self.log.info(
                        f'[D2] LAP COMPLETE — elapsed {elapsed:.2f}s  '
                        f'gap from D1 = {elapsed - (self.d1_traj_start + TOTAL_TIME - self.run_start_time):.1f}s'
                    )
                    self._publish_hold(self.d2, sx, sy, sz)
                else:
                    self._publish_traj(self.d2)
                    x, y, z, vx, vy, _, _ = self.traj.evaluate(t2)
                    speed = math.sqrt(vx**2 + vy**2)
                    self.log.info(
                        f'[D2] t={t2:5.1f}s  '
                        f'spd={speed:.2f}m/s  '
                        f'pos=({self.d2.pos[0]:.1f},{self.d2.pos[1]:.1f})',
                        throttle_duration_sec=0.5)
            else:
                self._publish_hold(self.d2, sx, sy, sz)

            # ── Check if both done ───────────────────
            if self.d1.lap_done and self.d2.lap_done:
                elapsed = time.time() - self.run_start_time
                self.log.info(
                    f'Both laps complete! Total run time: {elapsed:.2f}s')
                self.phase = 'LAND'

        # ── Phase: LAND ────────────────────────────────────────
        elif self.phase == 'LAND':
            self.log.info('Commanding AUTO.LAND on both drones...')
            self.d1.set_mode('AUTO.LAND')
            self.d2.set_mode('AUTO.LAND')
            self.phase = 'LANDING'

        # ── Phase: LANDING ─────────────────────────────────────
        elif self.phase == 'LANDING':
            self.log.info(
                f'Landing — D1:{self.d1.alt:.2f}m  D2:{self.d2.alt:.2f}m',
                throttle_duration_sec=1.0)
            if not self.d1.armed and not self.d2.armed:
                self.log.info('=' * 60)
                self.log.info('MISSION COMPLETE — both drones landed and disarmed!')
                self.log.info('=' * 60)
                self.phase = 'DONE'

        # ── Phase: DONE ────────────────────────────────────────
        elif self.phase == 'DONE':
            pass   # nothing to do, spin until Ctrl+C


# ================================================================
# ENTRY POINT
# ================================================================
def main():
    rclpy.init()
    node = FlockGateTrajectory()

    try:
        rclpy.spin(node)

    except KeyboardInterrupt:
        node.log.warn('Ctrl+C detected — emergency landing both drones!')
        try:
            node.d1.set_mode('AUTO.LAND')
            node.d2.set_mode('AUTO.LAND')
            time.sleep(1.5)
        except Exception:
            pass

    finally:
        node.destroy_node()
        rclpy.shutdown()


if __name__ == '__main__':
    main()