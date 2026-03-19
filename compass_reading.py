import serial
import time

ser = serial.Serial('/dev/ttyAMA0', 9600, timeout=1)

query = bytes.fromhex("68 04 FF 04 07")

while True:
    ser.write(query)
    time.sleep(0.1)

    data = ser.read(50)
    if data:
        print("RAW:", data.hex())