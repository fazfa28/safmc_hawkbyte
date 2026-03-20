#!/bin/bash
# SAFMC 2026 Sensor Stack Launch Script
# Launches: MAVROS, UWB (nlink_parser), Sensor Fusion (tfmini, compass, fusion)

# Exit on error
set -e

# Log file
LOG_DIR="$HOME/.ros/safmc_logs"
mkdir -p "$LOG_DIR"
LOG_FILE="$LOG_DIR/launch_$(date +%Y%m%d_%H%M%S).log"

echo "Starting SAFMC sensor stack at $(date)" | tee "$LOG_FILE"

# Source ROS2 Jazzy
source /opt/ros/jazzy/setup.bash

# Source workspaces
source /home/safmc/safmc_hawkbyte/nooploop_ws/install/setup.bash
source /home/safmc/safmc_hawkbyte/ros2_ws/install/setup.bash
echo "Workspaces sourced" | tee -a "$LOG_FILE"

# Wait for serial devices to be ready
echo "Waiting for serial devices..." | tee -a "$LOG_FILE"
sleep 5

# Check if devices exist
for device in /dev/ttyACM0 /dev/ttyCH343USB0 /dev/ttyCH343USB1 /dev/ttyAMA0; do
    if [ -e "$device" ]; then
        echo "  Found: $device" | tee -a "$LOG_FILE"
    else
        echo "  WARNING: $device not found" | tee -a "$LOG_FILE"
    fi
done

# Launch MAVROS in background
echo "Launching MAVROS..." | tee -a "$LOG_FILE"
ros2 launch mavros px4.launch fcu_url:=/dev/pixhawk:921600 &
MAVROS_PID=$!
sleep 3

# Launch UWB (nlink_parser) in background
echo "Launching UWB..." | tee -a "$LOG_FILE"
ROS_NAMESPACE=/drone2 ros2 launch nlink_parser linktrack.launch.py &
UWB_PID=$!
sleep 2

# Launch sensor fusion in background
echo "Launching Sensor Fusion..." | tee -a "$LOG_FILE"
ros2 launch uwb_compass_fusion sensors.launch.py &
FUSION_PID=$!

echo "All nodes launched" | tee -a "$LOG_FILE"
echo "  MAVROS PID: $MAVROS_PID" | tee -a "$LOG_FILE"
echo "  UWB PID: $UWB_PID" | tee -a "$LOG_FILE"
echo "  FUSION PID: $FUSION_PID" | tee -a "$LOG_FILE"

# Function to cleanup on exit
cleanup() {
    echo "Shutting down..." | tee -a "$LOG_FILE"
    kill $FUSION_PID 2>/dev/null || true
    kill $UWB_PID 2>/dev/null || true
    kill $MAVROS_PID 2>/dev/null || true
    exit 0
}

trap cleanup SIGINT SIGTERM

# Wait for all processes
wait
