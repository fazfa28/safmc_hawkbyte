import serial
import time

PORT = "/dev/uwb"
BAUDRATE = 921600  # Nooploop default

try:
    ser = serial.Serial(PORT, BAUDRATE, timeout=1)
    print(f"Connected to {PORT} at {BAUDRATE}")
    ser.reset_input_buffer()
    
    start = time.time()
    while time.time() - start < 5:
        if ser.in_waiting > 0:
            data = ser.read(ser.in_waiting)
            print(f"Raw ({len(data)} bytes): {data.hex()[:100]}...")
        time.sleep(0.1)
    
    if ser.in_waiting == 0:
        print("No data received")
        
except Exception as e:
    print(f"Error: {e}")
