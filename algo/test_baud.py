import serial
import time

# Use UART2 on GPIO 0/1
port = "/dev/ttyAMA0"
baud = 9600  # default DDM350B/360B baud in the examples
ser = serial.Serial(port, baud, timeout=1)

def decode_bcd_data(data3bytes):
    # DDM350B/360B BCD decode from the document
    sign = -1 if (data3bytes[0] & 0x40) != 0 else 1
    hundreds = data3bytes[0] & 0x0F
    tens_ones = int(f"{(data3bytes[1] >> 4) & 0x0F}{data3bytes[1] & 0x0F}")
    integer_part = hundreds * 100 + tens_ones
    decimal_part = int(f"{(data3bytes[2] >> 4) & 0x0F}{data3bytes[2] & 0x0F}") / 100.0
    return sign * (integer_part + decimal_part)

try:
    print("UART2 GPIO 0/1 /dev/ttyAMA1 reading compass...")
    while True:
        # Query command from the document: 68 04 00 04 08
        cmd = bytes([0x68, 0x04, 0xFF, 0x04, 0x07])
        ser.write(cmd)
        print(f"Signal sent: {cmd.hex()}")
        time.sleep(0.1)

        if ser.in_waiting > 0:
            response = ser.read(ser.in_waiting)
            print(f"Received raw data (hex): {response.hex().upper()}")
            # Look for 13-byte packet starting with 0x68, command 0x84
            if len(response) >= 13 and response[0] == 0x68 and response[3] == 0x84:
                pitch = decode_bcd_data(response[4:7])
                roll = decode_bcd_data(response[7:10])
                yaw = decode_bcd_data(response[10:13])
                print(f"P {pitch:7.2f} R {roll:7.2f} Y {yaw:7.2f}")
        else:
            print("No feedback received")
        time.sleep(0.5)
except KeyboardInterrupt:
    ser.close()
