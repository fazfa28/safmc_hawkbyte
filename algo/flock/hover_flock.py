#!/usr/bin/env python3
"""
SAFMC 2026 - Two-Drone Synchronized Hover and Land
ROS2 Jazzy + MAVROS + PX4

Both drones take off, hover at their own XY position (no lateral movement),
then land together after HOVER_DURATION seconds.

This is the simplest flock test — use this to verify:
  1. Namespaced MAVROS topics are working (/drone1/mavros/... /drone2/mavros/...)
  2. Both drones arm and enter OFFBOARD mode correctly
  3. UWB position hold is stable
  4. Synchronized landing works

Usage:
    export ROS_DOMAIN_ID=42
    python3 hover_and_land.py
"""

import rclpy
from rclpy.node import Node
from rclpy.qos import QoSProfile, ReliabilityPolicy, DurabilityPolicy

from geometry_msgs.msg import PoseStamped
from mavros_msgs.msg import State
from mavros_msgs.srv import CommandBool, SetMode

import threading
import time


# ================================================================
# CONFIGURATION
# ================================================================
HOVER_ALTITUDE = 1.0    # metres above takeoff point
HOVER_DURATION = 10.0   # seconds to hover before landing
SETPOINT_RATE  = 20     # Hz


# ================================================================
# DRONE CONTROLLER
# ================================================================
class DroneController:

    def __init__(self, node: Node, ns: str):
        self.ns   = ns
        self.node = node
        self.log  = node.get_logger()

        self.state    = State()
        self.pose     = PoseStamped()
        self.got_pose = False
        self.target   = PoseStamped()
        self.target.header.frame_id = 'map'

        # Will be set once we get first pose
        self.home_x = None
        self.home_y = None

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

        self._sp_pub = node.create_publisher(
            PoseStamped, f'/{ns}/mavros/setpoint_position/local', 10)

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
        if not self.got_pose:
            self.got_pose = True
            # Lock home XY on first pose received
            self.home_x = msg.pose.position.x
            self.home_y = msg.pose.position.y
            # Set target to hover directly above home XY
            self.target.pose.position.x = self.home_x
            self.target.pose.position.y = self.home_y
            self.target.pose.position.z = HOVER_ALTITUDE
            self.target.pose.orientation = msg.pose.orientation
            self.log.info(
                f'[{self.ns}] Position lock — '
                f'home x={self.home_x:.2f} y={self.home_y:.2f}')

    # ── Publish ────────────────────────────────────────────────

    def publish(self, clock):
        """Publish current target setpoint."""
        self.target.header.stamp = clock.now().to_msg()
        self._sp_pub.publish(self.target)

    # ── Service calls ──────────────────────────────────────────

    def set_mode(self, mode: str):
        req = SetMode.Request()
        req.custom_mode = mode
        self._mode_cli.call_async(req)

    def arm(self, value: bool = True):
        req = CommandBool.Request()
        req.value = value
        self._arm_cli.call_async(req)

    # ── Properties ─────────────────────────────────────────────

    @property
    def alt(self):       return self.pose.pose.position.z
    @property
    def connected(self): return self.state.connected
    @property
    def armed(self):     return self.state.armed
    @property
    def mode(self):      return self.state.mode


# ================================================================
# HOVER AND LAND MANAGER
# ================================================================
class HoverAndLand(Node):

    def __init__(self):
        super().__init__('hover_and_land')
        self.log = self.get_logger()

        self.log.info('=' * 55)
        self.log.info('TWO-DRONE HOVER AND LAND')
        self.log.info(f'  Hover altitude : {HOVER_ALTITUDE}m')
        self.log.info(f'  Hover duration : {HOVER_DURATION}s')
        self.log.info('=' * 55)

        self.d1 = DroneController(self, 'drone1')
        self.d2 = DroneController(self, 'drone2')

        self.phase          = 'WAIT_CONNECTION'
        self.sp_count       = 0
        self.hover_start    = None
        self.user_confirmed = False

        threading.Thread(
            target=self._confirm_thread, daemon=True).start()

        self.create_timer(1.0 / SETPOINT_RATE, self._loop)

    # ── Pre-flight ─────────────────────────────────────────────

    def _all_ready(self):
        return (self.d1.connected and self.d1.got_pose and
                self.d2.connected and self.d2.got_pose)

    def _confirm_thread(self):
        while not self._all_ready():
            time.sleep(0.2)

        print('\n' + '=' * 55)
        print('PRE-FLIGHT CHECK — TWO-DRONE HOVER TEST')
        print(f'  Drone 1  x={self.d1.home_x:.2f}  y={self.d1.home_y:.2f}')
        print(f'  Drone 2  x={self.d2.home_x:.2f}  y={self.d2.home_y:.2f}')
        print(f'  Target altitude : {HOVER_ALTITUDE}m')
        print(f'  Hover duration  : {HOVER_DURATION}s')
        print('')
        print('Each drone hovers directly above its own takeoff XY.')
        print('Both land together after hover duration.')
        print('')
        print('SAFETY:')
        print('  • Both RC transmitters ready')
        print('  • Clear area above both drones')
        print('=' * 55)
        input('\n>>> Press ENTER to arm both drones  (Ctrl+C = abort) <<<\n')
        self.user_confirmed = True

    # ── Main loop ──────────────────────────────────────────────

    def _loop(self):

        # Always publish setpoints once we have pose
        if self.d1.got_pose: self.d1.publish(self.get_clock())
        if self.d2.got_pose: self.d2.publish(self.get_clock())

        # ── WAIT_CONNECTION ────────────────────────────────────
        if self.phase == 'WAIT_CONNECTION':
            if self._all_ready():
                self.log.info('Both drones connected. Waiting for confirmation...')
                self.phase = 'WAIT_USER'

        # ── WAIT_USER ──────────────────────────────────────────
        elif self.phase == 'WAIT_USER':
            if self.user_confirmed:
                self.log.info('Pre-streaming setpoints (2s)...')
                self.phase = 'STREAM_SETPOINTS'

        # ── STREAM_SETPOINTS ───────────────────────────────────
        # Must stream setpoints for ~2s before PX4 accepts OFFBOARD mode
        elif self.phase == 'STREAM_SETPOINTS':
            self.sp_count += 1
            if self.sp_count >= SETPOINT_RATE * 2:
                self.log.info('Setting OFFBOARD mode on both drones...')
                self.d1.set_mode('OFFBOARD')
                self.d2.set_mode('OFFBOARD')
                self.phase = 'OFFBOARD'

        # ── OFFBOARD ───────────────────────────────────────────
        elif self.phase == 'OFFBOARD':
            d1_ob = self.d1.mode == 'OFFBOARD'
            d2_ob = self.d2.mode == 'OFFBOARD'

            if d1_ob and d2_ob:
                self.log.info('OFFBOARD confirmed — arming both drones!')
                self.d1.arm(True)
                self.d2.arm(True)
                self.phase = 'ARM'
            else:
                if not d1_ob: self.d1.set_mode('OFFBOARD')
                if not d2_ob: self.d2.set_mode('OFFBOARD')

        # ── ARM ────────────────────────────────────────────────
        elif self.phase == 'ARM':
            if self.d1.armed and self.d2.armed:
                self.log.info('Both ARMED — taking off!')
                self.phase = 'TAKEOFF'
            else:
                if not self.d1.armed: self.d1.arm(True)
                if not self.d2.armed: self.d2.arm(True)

        # ── TAKEOFF ────────────────────────────────────────────
        elif self.phase == 'TAKEOFF':
            d1_up = self.d1.alt >= HOVER_ALTITUDE - 0.15
            d2_up = self.d2.alt >= HOVER_ALTITUDE - 0.15

            self.log.info(
                f'Climbing — D1: {self.d1.alt:.2f}m  '
                f'D2: {self.d2.alt:.2f}m  '
                f'(target {HOVER_ALTITUDE}m)',
                throttle_duration_sec=1.0)

            if d1_up and d2_up:
                self.log.info(
                    f'Both at {HOVER_ALTITUDE}m — '
                    f'hovering for {HOVER_DURATION}s')
                self.hover_start = time.time()
                self.phase = 'HOVER'

        # ── HOVER ──────────────────────────────────────────────
        elif self.phase == 'HOVER':
            elapsed   = time.time() - self.hover_start
            remaining = HOVER_DURATION - elapsed

            self.log.info(
                f'Hovering — '
                f'D1: {self.d1.alt:.2f}m  '
                f'D2: {self.d2.alt:.2f}m  '
                f'| {remaining:.1f}s remaining',
                throttle_duration_sec=2.0)

            if elapsed >= HOVER_DURATION:
                self.log.info('Hover complete — landing both drones!')
                self.phase = 'LAND'

        # ── LAND ───────────────────────────────────────────────
        elif self.phase == 'LAND':
            self.d1.set_mode('AUTO.LAND')
            self.d2.set_mode('AUTO.LAND')
            self.phase = 'LANDING'

        # ── LANDING ────────────────────────────────────────────
        elif self.phase == 'LANDING':
            self.log.info(
                f'Landing — '
                f'D1: {self.d1.alt:.2f}m  '
                f'D2: {self.d2.alt:.2f}m',
                throttle_duration_sec=1.0)

            if not self.d1.armed and not self.d2.armed:
                self.log.info('Both landed and disarmed. Done!')
                self.phase = 'DONE'

        # ── DONE ───────────────────────────────────────────────
        elif self.phase == 'DONE':
            pass


# ================================================================
# ENTRY POINT
# ================================================================
def main():
    rclpy.init()
    node = HoverAndLand()

    try:
        rclpy.spin(node)
    except KeyboardInterrupt:
        node.log.warn('Ctrl+C — landing both drones!')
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