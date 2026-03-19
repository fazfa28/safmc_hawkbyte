import serial
import time

PORT = "/dev/ttyCH343USB0"

reset_cmd = bytes([0x5A, 0x04, 0x10, 0x6E])
set_115200 = bytes([0x5A, 0x08, 0x06, 0x00, 0xC2, 0x01, 0x00, 0x23])
save_cmd = bytes([0x5A, 0x04, 0x11, 0x6F])

for baud in [460800, 230400, 115200, 57600, 38400, 9600]:
    print(f"Trying {baud}...")
    try:
        ser = serial.Serial(PORT, baud, timeout=0.5)
        ser.reset_input_buffer()
        ser.write(reset_cmd)
        time.sleep(0.1)
        ser.write(set_115200)
        time.sleep(0.1)
        ser.write(save_cmd)
        time.sleep(0.1)
        ser.close()
        print(f"  Sent commands at {baud}")
    except Exception as e:
        print(f"  Error: {e}")

print("\nPower cycle the sensor, then test at 115200")
