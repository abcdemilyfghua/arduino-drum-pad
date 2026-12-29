import serial
import numpy as np
import sounddevice as sd

port = "/dev/cu.usbmodem3CDC75F3EBF42"
ser = serial.Serial(port, 9600)

sample_rate = 44100

while(True):
    line = ser.readline()
    text = line.decode().strip()
    number = int(text)
    print(number)
    frequency = 200 + number
    t = np.linspace(0, 0.15, int(sample_rate * 0.15), False)
    wave = np.sin(2 * np.pi * frequency * t)
    sd.play(wave, sample_rate)