import serial
import time

PORT = "/dev/ttyCH343USB0"
BAUDS = [9600, 19200, 38400, 57600, 115200, 230400, 460800]

for baud in BAUDS:
    try:
        ser = serial.Serial(PORT, baud, timeout=0.5)
        ser.reset_input_buffer()
        time.sleep(0.3)
        
        if ser.in_waiting > 0:
            data = ser.read(min(50, ser.in_waiting))
            hex_str = data.hex()
            has_header = '5959' in hex_str
            print(f"{baud:6d} baud: {hex_str[:60]}... {'✓ FOUND 5959' if has_header else ''}")
        else:
            print(f"{baud:6d} baud: no data")
        ser.close()
    except Exception as e:
        print(f"{baud:6d} baud: error - {e}")
