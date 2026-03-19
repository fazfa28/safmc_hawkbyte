#!/usr/bin/env python3
"""
RION DCM260B/DCM360B Compass Calibration Script

Calibration methods:
1. Built-in 2D calibration (rotate compass horizontally 360 degrees)
2. Manual yaw offset calibration (align to known direction)

Usage:
    python3 compass_calibration.py
"""

import serial
import time
import math
import json
import os
import sys
from datetime import datetime

# Serial settings
DEFAULT_PORT = "/dev/ttyAMA0"
DEFAULT_BAUD = 9600

# RION commands
QUERY_CMD = bytes([0x68, 0x04, 0xFF, 0x04, 0x07])

# Calibration commands for RION (based on protocol documentation)
# Start calibration: 68 04 00 07 0B
CALIB_START_CMD = bytes([0x68, 0x04, 0x00, 0x07, 0x0B])
# End calibration: 68 04 00 08 0C  
CALIB_END_CMD = bytes([0x68, 0x04, 0x00, 0x08, 0x0C])

# Calibration file
CALIB_FILE = os.path.expanduser("~/compass_calibration.json")


def decode_bcd_data(data3bytes):
    """Decode BCD data from RION compass response."""
    sign = -1 if (data3bytes[0] & 0x40) != 0 else 1
    hundreds = data3bytes[0] & 0x0F
    tens_ones = int(f"{(data3bytes[1] >> 4) & 0x0F}{data3bytes[1] & 0x0F}")
    integer_part = hundreds * 100 + tens_ones
    decimal_part = int(f"{(data3bytes[2] >> 4) & 0x0F}{data3bytes[2] & 0x0F}") / 100.0
    return sign * (integer_part + decimal_part)


def read_compass(ser):
    """Query compass and return pitch, roll, yaw."""
    ser.write(QUERY_CMD)
    time.sleep(0.1)
    
    if ser.in_waiting > 0:
        response = ser.read(ser.in_waiting)
        if len(response) >= 13 and response[0] == 0x68 and response[3] == 0x84:
            pitch = decode_bcd_data(response[4:7])
            roll = decode_bcd_data(response[7:10])
            yaw = decode_bcd_data(response[10:13])
            return pitch, roll, yaw
    return None, None, None


def save_calibration(yaw_offset):
    """Save calibration to file."""
    calib_data = {
        "yaw_offset": yaw_offset,
        "timestamp": datetime.now().isoformat(),
        "note": "Add this offset to raw yaw reading"
    }
    with open(CALIB_FILE, 'w') as f:
        json.dump(calib_data, f, indent=2)
    print(f"\nCalibration saved to {CALIB_FILE}")


def load_calibration():
    """Load calibration from file."""
    if os.path.exists(CALIB_FILE):
        with open(CALIB_FILE, 'r') as f:
            return json.load(f)
    return None


def builtin_calibration(ser):
    """
    Perform built-in 2D hard/soft iron calibration.
    Rotate compass horizontally 360 degrees slowly.
    """
    print("\n" + "=" * 60)
    print("BUILT-IN 2D CALIBRATION")
    print("=" * 60)
    print("\nThis calibration compensates for magnetic interference.")
    print("\nInstructions:")
    print("  1. Place compass on a flat, level surface")
    print("  2. Keep away from metal objects and electronics")
    print("  3. When prompted, rotate compass slowly 360 degrees")
    print("  4. Complete rotation in about 30-60 seconds")
    
    input("\nPress Enter when ready to start calibration...")
    
    # Send start calibration command
    print("\nStarting calibration mode...")
    ser.write(CALIB_START_CMD)
    time.sleep(0.5)
    
    # Check for response
    if ser.in_waiting > 0:
        response = ser.read(ser.in_waiting)
        print(f"Response: {response.hex().upper()}")
    
    print("\n>>> ROTATE THE COMPASS 360 DEGREES SLOWLY NOW <<<")
    print("\nProgress: ", end="", flush=True)
    
    # Monitor for 45 seconds while user rotates
    start_time = time.time()
    duration = 45
    last_yaw = None
    total_rotation = 0
    
    while time.time() - start_time < duration:
        pitch, roll, yaw = read_compass(ser)
        
        if yaw is not None:
            if last_yaw is not None:
                # Track rotation (handle wraparound)
                diff = yaw - last_yaw
                if diff > 180:
                    diff -= 360
                elif diff < -180:
                    diff += 360
                total_rotation += abs(diff)
            last_yaw = yaw
            
            # Progress indicator
            progress = min(total_rotation / 360 * 100, 100)
            elapsed = time.time() - start_time
            print(f"\rProgress: {progress:5.1f}% | Yaw: {yaw:6.1f}° | Time: {elapsed:4.1f}s   ", end="", flush=True)
            
            if total_rotation >= 360:
                print("\n\n360° rotation detected!")
                break
        
        time.sleep(0.1)
    
    # Send end calibration command
    print("\nEnding calibration mode...")
    ser.write(CALIB_END_CMD)
    time.sleep(0.5)
    
    if ser.in_waiting > 0:
        response = ser.read(ser.in_waiting)
        print(f"Response: {response.hex().upper()}")
    
    if total_rotation >= 360:
        print("\n✓ Calibration complete!")
    else:
        print(f"\n⚠ Only rotated {total_rotation:.1f}°. Calibration may be incomplete.")
    
    return total_rotation >= 360


def offset_calibration(ser):
    """
    Calibrate yaw offset by aligning to a known direction.
    """
    print("\n" + "=" * 60)
    print("YAW OFFSET CALIBRATION")
    print("=" * 60)
    print("\nThis calibration aligns the compass with your coordinate frame.")
    print("\nInstructions:")
    print("  1. Place compass on your drone")
    print("  2. Point drone's FRONT toward NORTH (or your reference direction)")
    print("  3. Keep drone level and stationary")
    
    input("\nPress Enter when drone is pointing at reference direction...")
    
    print("\nCollecting samples...")
    
    # Collect multiple readings for averaging
    samples = []
    for i in range(30):
        pitch, roll, yaw = read_compass(ser)
        if yaw is not None:
            samples.append(yaw)
            print(f"\r  Sample {i+1}/30: Yaw = {yaw:.2f}°   ", end="", flush=True)
        time.sleep(0.1)
    
    print()
    
    if len(samples) < 20:
        print("\n✗ Not enough valid samples. Check compass connection.")
        return None
    
    # Calculate average yaw (handle wraparound)
    # Convert to unit vectors, average, then back to angle
    sin_sum = sum(math.sin(math.radians(y)) for y in samples)
    cos_sum = sum(math.cos(math.radians(y)) for y in samples)
    avg_yaw = math.degrees(math.atan2(sin_sum, cos_sum))
    if avg_yaw < 0:
        avg_yaw += 360
    
    # Standard deviation
    diffs = []
    for y in samples:
        diff = y - avg_yaw
        if diff > 180:
            diff -= 360
        elif diff < -180:
            diff += 360
        diffs.append(diff)
    std_dev = math.sqrt(sum(d*d for d in diffs) / len(diffs))
    
    print(f"\nResults:")
    print(f"  Average yaw reading: {avg_yaw:.2f}°")
    print(f"  Standard deviation:  {std_dev:.2f}°")
    print(f"  Samples collected:   {len(samples)}")
    
    if std_dev > 5:
        print("\n⚠ Warning: High variance in readings. Keep compass stable.")
    
    # Ask for expected direction
    print("\nWhat direction is the drone pointing?")
    print("  [1] North (0°)")
    print("  [2] East (90°)")
    print("  [3] South (180°)")
    print("  [4] West (270°)")
    print("  [5] Custom angle")
    
    choice = input("\nEnter choice [1-5]: ").strip()
    
    expected = None
    if choice == '1':
        expected = 0
    elif choice == '2':
        expected = 90
    elif choice == '3':
        expected = 180
    elif choice == '4':
        expected = 270
    elif choice == '5':
        try:
            expected = float(input("Enter expected angle (0-360°): "))
        except ValueError:
            print("Invalid angle.")
            return None
    else:
        print("Invalid choice.")
        return None
    
    # Calculate offset
    # offset = expected - measured
    # corrected_yaw = measured_yaw + offset
    yaw_offset = expected - avg_yaw
    
    # Normalize to -180 to 180
    if yaw_offset > 180:
        yaw_offset -= 360
    elif yaw_offset < -180:
        yaw_offset += 360
    
    print(f"\n  Expected direction: {expected:.1f}°")
    print(f"  Measured direction: {avg_yaw:.2f}°")
    print(f"  Calculated offset:  {yaw_offset:.2f}°")
    
    # Verify
    print("\nVerifying calibration...")
    time.sleep(1)
    
    verified_samples = []
    for i in range(10):
        pitch, roll, yaw = read_compass(ser)
        if yaw is not None:
            corrected = (yaw + yaw_offset) % 360
            verified_samples.append(corrected)
            print(f"\r  Raw: {yaw:6.2f}° → Corrected: {corrected:6.2f}°   ", end="", flush=True)
        time.sleep(0.2)
    
    print()
    
    if verified_samples:
        avg_corrected = sum(verified_samples) / len(verified_samples)
        error = abs(avg_corrected - expected)
        if error > 180:
            error = 360 - error
        print(f"\n  Average corrected: {avg_corrected:.2f}°")
        print(f"  Error from expected: {error:.2f}°")
        
        if error < 5:
            print("\n✓ Calibration successful!")
        else:
            print("\n⚠ Error seems high. Consider re-calibrating.")
    
    return yaw_offset


def test_calibration(ser):
    """Test current calibration by displaying corrected readings."""
    print("\n" + "=" * 60)
    print("TEST CALIBRATION")
    print("=" * 60)
    
    calib = load_calibration()
    if calib:
        yaw_offset = calib['yaw_offset']
        print(f"\nLoaded calibration from {calib['timestamp']}")
        print(f"Yaw offset: {yaw_offset:.2f}°")
    else:
        yaw_offset = 0
        print("\nNo calibration file found. Using offset = 0")
    
    print("\nDisplaying readings (Ctrl+C to stop):")
    print("-" * 60)
    print(f"{'Pitch':>10} {'Roll':>10} {'Raw Yaw':>12} {'Corrected':>12}")
    print("-" * 60)
    
    try:
        while True:
            pitch, roll, yaw = read_compass(ser)
            if yaw is not None:
                corrected = (yaw + yaw_offset) % 360
                print(f"{pitch:>10.2f} {roll:>10.2f} {yaw:>12.2f} {corrected:>12.2f}")
            time.sleep(0.2)
    except KeyboardInterrupt:
        print("\nStopped.")


def continuous_display(ser):
    """Display raw compass readings continuously."""
    print("\n" + "=" * 60)
    print("CONTINUOUS DISPLAY (Raw readings)")
    print("=" * 60)
    print("\nPress Ctrl+C to stop\n")
    print("-" * 50)
    print(f"{'Pitch':>10} {'Roll':>10} {'Yaw':>10}")
    print("-" * 50)
    
    try:
        while True:
            pitch, roll, yaw = read_compass(ser)
            if yaw is not None:
                print(f"{pitch:>10.2f} {roll:>10.2f} {yaw:>10.2f}")
            else:
                print("No response")
            time.sleep(0.15)
    except KeyboardInterrupt:
        print("\nStopped.")


def main():
    # Parse command line args
    if len(sys.argv) >= 2:
        port = sys.argv[1]
    else:
        port = DEFAULT_PORT
    
    if len(sys.argv) >= 3:
        baud = int(sys.argv[2])
    else:
        baud = DEFAULT_BAUD
    
    print("=" * 60)
    print("RION DCM260B/DCM360B COMPASS CALIBRATION")
    print("=" * 60)
    print(f"\nPort: {port}")
    print(f"Baud: {baud}")
    
    # Open serial connection
    try:
        ser = serial.Serial(port, baud, timeout=1)
        print("Compass connected successfully!")
    except Exception as e:
        print(f"\n✗ Failed to open serial port: {e}")
        print(f"\nUsage: python3 {sys.argv[0]} [port] [baud]")
        print(f"Example: python3 {sys.argv[0]} /dev/ttyAMA0 9600")
        return
    
    # Test compass connection
    print("\nTesting compass connection...")
    pitch, roll, yaw = read_compass(ser)
    if yaw is not None:
        print(f"✓ Compass responding: P={pitch:.2f}° R={roll:.2f}° Y={yaw:.2f}°")
    else:
        print("✗ No response from compass. Check wiring and port.")
        ser.close()
        return
    
    # Main menu
    while True:
        print("\n" + "-" * 40)
        print("MENU:")
        print("  [1] Built-in 2D calibration (rotate 360°)")
        print("  [2] Yaw offset calibration (align to direction)")
        print("  [3] Test calibration")
        print("  [4] Display raw readings")
        print("  [5] Show saved calibration")
        print("  [6] Exit")
        
        choice = input("\nEnter choice [1-6]: ").strip()
        
        if choice == '1':
            builtin_calibration(ser)
        elif choice == '2':
            offset = offset_calibration(ser)
            if offset is not None:
                save_choice = input("\nSave this calibration? [y/N]: ").strip().lower()
                if save_choice == 'y':
                    save_calibration(offset)
        elif choice == '3':
            test_calibration(ser)
        elif choice == '4':
            continuous_display(ser)
        elif choice == '5':
            calib = load_calibration()
            if calib:
                print(f"\nSaved calibration:")
                print(f"  Yaw offset: {calib['yaw_offset']:.2f}°")
                print(f"  Timestamp:  {calib['timestamp']}")
            else:
                print("\nNo calibration file found.")
        elif choice == '6':
            break
        else:
            print("Invalid choice.")
    
    ser.close()
    print("\nGoodbye!")


if __name__ == "__main__":
    main()
