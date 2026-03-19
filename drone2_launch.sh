#!/bin/bash
# SAFMC 2026 Sensor Stack Launch Script — Drone 2
# Uses topic_tools relay as fallback if ROS_NAMESPACE doesn't work
# No changes needed to existing ROS2 workspaces.
#
# Usage:
#   ./launch_drone2.sh

set -e

DRONE_NS="drone2"

# ================================================================
# LOG SETUP
# ================================================================
LOG_DIR="$HOME/.ros/safmc_logs"
mkdir -p "$LOG_DIR"
LOG_FILE="$LOG_DIR/${DRONE_NS}_launch_$(date +%Y%m%d_%H%M%S).log"

echo "==========================================" | tee "$LOG_FILE"
echo " SAFMC 2026 — Drone 2 Sensor Stack"        | tee -a "$LOG_FILE"
echo " Namespace : /$DRONE_NS"                    | tee -a "$LOG_FILE"
echo " Log       : $LOG_FILE"                     | tee -a "$LOG_FILE"
echo "==========================================" | tee -a "$LOG_FILE"

# ================================================================
# SOURCE
# ================================================================
source /opt/ros/jazzy/setup.bash
source /home/safmc/drone2/nooploop_ws/install/setup.bash
source /home/safmc/drone2/ros2_ws/install/setup.bash
echo "Workspaces sourced" | tee -a "$LOG_FILE"

# ================================================================
# ROS2 ENVIRONMENT
# ================================================================
export ROS_DOMAIN_ID=42
export ROS_LOCALHOST_ONLY=0
echo "ROS_DOMAIN_ID=$ROS_DOMAIN_ID" | tee -a "$LOG_FILE"

# ================================================================
# WAIT FOR SERIAL DEVICES
# ================================================================
echo "Waiting for serial devices..." | tee -a "$LOG_FILE"
sleep 5

for device in /dev/ttyACM0 /dev/ttyCH343USB0 /dev/ttyCH343USB1 /dev/ttyAMA0; do
    if [ -e "$device" ]; then
        echo "  Found   : $device" | tee -a "$LOG_FILE"
    else
        echo "  WARNING : $device not found" | tee -a "$LOG_FILE"
    fi
done

# ================================================================
# LAUNCH MAVROS
# ros_namespace arg works natively for MAVROS
# ================================================================
echo "Launching MAVROS (/$DRONE_NS)..." | tee -a "$LOG_FILE"
ros2 launch mavros px4.launch \
    fcu_url:=/dev/ttyACM0:921600 \
    ros_namespace:=/$DRONE_NS \
    >> "$LOG_FILE" 2>&1 &
MAVROS_PID=$!
echo "  MAVROS PID: $MAVROS_PID" | tee -a "$LOG_FILE"
sleep 3

# ================================================================
# LAUNCH UWB — try ROS_NAMESPACE first
# ================================================================
echo "Launching UWB nlink_parser (/$DRONE_NS)..." | tee -a "$LOG_FILE"
ROS_NAMESPACE=/$DRONE_NS ros2 launch nlink_parser linktrack.launch.py \
    >> "$LOG_FILE" 2>&1 &
UWB_PID=$!
echo "  UWB PID: $UWB_PID" | tee -a "$LOG_FILE"
sleep 2

# ================================================================
# LAUNCH SENSOR FUSION — try ROS_NAMESPACE first
# ================================================================
echo "Launching Sensor Fusion (/$DRONE_NS)..." | tee -a "$LOG_FILE"
ROS_NAMESPACE=/$DRONE_NS ros2 launch uwb_compass_fusion sensors.launch.py \
    >> "$LOG_FILE" 2>&1 &
FUSION_PID=$!
echo "  FUSION PID: $FUSION_PID" | tee -a "$LOG_FILE"

# Wait for all nodes to fully start before checking topics
echo "Waiting for nodes to start..." | tee -a "$LOG_FILE"
sleep 5

# ================================================================
# TOPIC RELAY FALLBACK
# For any topic that still appears without namespace,
# relay it to the correct namespaced topic.
# These are safe to run even if topics are already namespaced —
# they just won't receive any messages.
# ================================================================
echo "Starting topic relays (/$DRONE_NS)..." | tee -a "$LOG_FILE"

# TFMini range sensor
ros2 run topic_tools relay \
    /tfmini/range \
    /$DRONE_NS/tfmini/range \
    >> "$LOG_FILE" 2>&1 &
RELAY_TFMINI_PID=$!

# Compass yaw
ros2 run topic_tools relay \
    /compass/yaw \
    /$DRONE_NS/compass/yaw \
    >> "$LOG_FILE" 2>&1 &
RELAY_COMPASS_PID=$!

# NLink Linktrack nodeframe (main UWB position data)
ros2 run topic_tools relay \
    /nlink_linktrack_nodeframe2 \
    /$DRONE_NS/nlink_linktrack_nodeframe2 \
    >> "$LOG_FILE" 2>&1 &
RELAY_NLINK_PID=$!

# NLink data transmission
ros2 run topic_tools relay \
    /nlink_linktrack_data_transmission \
    /$DRONE_NS/nlink_linktrack_data_transmission \
    >> "$LOG_FILE" 2>&1 &
RELAY_NLINK_DT_PID=$!

# UWB compass pose → vision_pose so PX4 gets the position
# This is the most critical relay — without this PX4 has no position source
ros2 run topic_tools relay \
    /uwb_compass/pose \
    /$DRONE_NS/mavros/vision_pose/pose \
    >> "$LOG_FILE" 2>&1 &
RELAY_VISION_PID=$!

echo "  relay tfmini    PID: $RELAY_TFMINI_PID"  | tee -a "$LOG_FILE"
echo "  relay compass   PID: $RELAY_COMPASS_PID" | tee -a "$LOG_FILE"
echo "  relay nlink     PID: $RELAY_NLINK_PID"   | tee -a "$LOG_FILE"
echo "  relay nlink_dt  PID: $RELAY_NLINK_DT_PID"| tee -a "$LOG_FILE"
echo "  relay vision    PID: $RELAY_VISION_PID"  | tee -a "$LOG_FILE"

# ================================================================
# SUMMARY
# ================================================================
echo "" | tee -a "$LOG_FILE"
echo "All nodes and relays running." | tee -a "$LOG_FILE"
echo "" | tee -a "$LOG_FILE"
echo "Verify from ground station:" | tee -a "$LOG_FILE"
echo "  ros2 topic list | grep $DRONE_NS" | tee -a "$LOG_FILE"
echo "" | tee -a "$LOG_FILE"
echo "Expected namespaced topics:" | tee -a "$LOG_FILE"
echo "  /$DRONE_NS/mavros/state" | tee -a "$LOG_FILE"
echo "  /$DRONE_NS/mavros/local_position/pose" | tee -a "$LOG_FILE"
echo "  /$DRONE_NS/mavros/vision_pose/pose  ← UWB fed here" | tee -a "$LOG_FILE"
echo "  /$DRONE_NS/tfmini/range" | tee -a "$LOG_FILE"
echo "  /$DRONE_NS/compass/yaw" | tee -a "$LOG_FILE"
echo "  /$DRONE_NS/nlink_linktrack_nodeframe2" | tee -a "$LOG_FILE"

# ================================================================
# CLEANUP
# ================================================================
cleanup() {
    echo "" | tee -a "$LOG_FILE"
    echo "Shutting down [$DRONE_NS] stack..." | tee -a "$LOG_FILE"
    kill $RELAY_VISION_PID   2>/dev/null || true
    kill $RELAY_NLINK_DT_PID 2>/dev/null || true
    kill $RELAY_NLINK_PID    2>/dev/null || true
    kill $RELAY_COMPASS_PID  2>/dev/null || true
    kill $RELAY_TFMINI_PID   2>/dev/null || true
    kill $FUSION_PID         2>/dev/null || true
    kill $UWB_PID            2>/dev/null || true
    kill $MAVROS_PID         2>/dev/null || true
    echo "All processes stopped." | tee -a "$LOG_FILE"
    exit 0
}

trap cleanup SIGINT SIGTERM

wait
