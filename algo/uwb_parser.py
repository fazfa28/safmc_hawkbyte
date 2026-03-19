import serial

PORT = "/dev/uwb"
BAUDRATE = 921600

def int24_signed(data, offset):
    val = data[offset] | (data[offset+1] << 8) | (data[offset+2] << 16)
    if val & 0x800000:
        val -= 0x1000000
    return val / 1000.0

ser = serial.Serial(PORT, BAUDRATE, timeout=1)
print(f"Connected to {PORT}")
ser.reset_input_buffer()

buffer = b''
count = 0
while count < 10:
    if ser.in_waiting > 0:
        buffer += ser.read(ser.in_waiting)
        
        while len(buffer) >= 4:
            idx = buffer.find(b'\x55\x04')
            if idx == -1:
                buffer = buffer[-1:]
                break
            if idx > 0:
                buffer = buffer[idx:]
            
            if len(buffer) < 4:
                break
            frame_len = buffer[2] | (buffer[3] << 8)
            total_len = frame_len + 4
            
            if len(buffer) < total_len:
                break
            
            frame = buffer[:total_len]
            buffer = buffer[total_len:]
            
            # Try offsets 13, 16, 19
            x = int24_signed(frame, 13)
            y = int24_signed(frame, 16)
            z = int24_signed(frame, 19)
            
            print(f"x={x:.3f}m  y={y:.3f}m  z={z:.3f}m")
            count += 1
            break
