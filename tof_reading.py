import serial

ser = serial.Serial('/dev/ttyCH343USB0', 115200)

while True:
    if ser.read() == b'\x59':
        if ser.read() == b'\x59':
            data = ser.read(7)

            dist = data[0] + data[1]*256
            strength = data[2] + data[3]*256
            temp = (data[4] + data[5]*256)/8 - 256

            print(f"Distance: {dist} cm  Strength: {strength}  Temp: {temp:.2f}")