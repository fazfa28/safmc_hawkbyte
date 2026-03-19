import serial

PORT = "/dev/ttyCH343USB0"
BAUDRATE = 115200

ser = serial.Serial(PORT, BAUDRATE, timeout=1)
print(f"Connected to {PORT}")

# Just dump raw bytes for 5 seconds
import time
start = time.time()
while time.time() - start < 5:
    if ser.in_waiting > 0:
        raw = ser.read(ser.in_waiting)
        print(f"Raw ({len(raw)} bytes): {raw.hex()}")
    time.sleep(0.1)

if ser.in_waiting == 0:
    print("No data received at all")
