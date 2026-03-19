import serial

PORT = "/dev/tfmini"
BAUDRATE = 115200

def main():
    ser = serial.Serial(PORT, BAUDRATE, timeout=1)
    print(f"Connected to {PORT} at {BAUDRATE}")

    while True:
        if ser.in_waiting >= 9:
            data = ser.read(9)
            if data[0] == 0x59 and data[1] == 0x59:
                checksum = sum(data[0:8]) & 0xFF
                if checksum == data[8]:
                    distance = data[2] + (data[3] << 8)
                    strength = data[4] + (data[5] << 8)
                    print(f"Distance: {distance} cm | Strength: {strength}")

if __name__ == "__main__":
    main()
