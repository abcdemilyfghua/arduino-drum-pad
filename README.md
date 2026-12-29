# Arduino Drum Pad

Detects taps on a piezo sensor with an Arduino UNO R4 WiFi.

## Parts
Arduino UNO R4 WiFi, piezo, 1 MΩ and 10 kΩ resistors, 2 diodes, breadboard, jumper wires

## How it works
Tapping the piezo creates a voltage, which the Arduino reads on pin A0. If the reading is above a threshold I set (22), "Hit!" prints to the Serial Monitor.

- The 1 MΩ resistor drains the piezo's charge.
- If the voltage goes above 5V or below 0V, the diodes divert the extra to the 5V line or ground.
- The 10 kΩ resistor limits the current to protect the pin.

## Results
10 hard taps and 10 soft taps: all detected, one hit each.

## Problems I hit and how I fixed them
- **One tap counted 6 times:** the signal takes time to fall back below the threshold, so each check during that time counted as a new hit. I added a 50 ms delay after each hit to let it settle.

## Next
- Measure hit strength
- Design the circuit in KiCad

## Photos
![Wiring](drum-pad/wiring.jpg)
![Signal from one tap](drum-pad/tap_plot.png)

## Demo
https://github.com/user-attachments/assets/fdd54c8e-f0e5-46cd-812b-1b58a1a3a9e8 

