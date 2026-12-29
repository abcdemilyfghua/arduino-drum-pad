# Arduino Drum Pad

A piezo drum pad: the harder you hit it, the higher the pitch your laptop plays. Built with an Arduino UNO R4 WiFi.

## Demo

https://github.com/user-attachments/assets/e9e33536-6682-4cfc-936e-e64c8ac20add



## Parts
Arduino UNO R4 WiFi, piezo, 1 MΩ and 10 kΩ resistors, 2 diodes, breadboard, jumper wires

## How it works
1. Tapping the piezo creates a voltage, which the Arduino reads on pin A0.
2. If the reading is above a threshold I set (22), the Arduino records the peak over 10 ms.
3. It sends that number to my laptop over USB.
4. A Python script turns it into a pitch and plays it.

## Protection circuit
- The 1 MΩ resistor drains the piezo's charge.
- If the voltage goes above 5V or below 0V, the diodes divert the extra to the 5V line or ground.
- The 10 kΩ resistor limits the current to protect the pin.

## Results
- 10 hard and 10 soft taps: all detected, one hit each.
- Peak readings: soft 27–48, hard 131–834.

## Problems I hit and how I fixed them
- **One tap counted 6 times:** the signal takes time to fall back below the threshold, so each check counted as a new hit. I added a 50 ms delay after each hit.

## Run it
1. Upload `drum-pad.ino` to the Arduino.
2. `pip install pyserial numpy sounddevice`
3. Set `port` in `drum_sound.py` to your Arduino's port.
4. Close Serial Monitor, then run `python3 drum_sound.py`.

## Schematic
![Schematic](schematic.png)

## PCB
Two-layer board designed in KiCad, with a ground plane on the back. Passes design rule checks. Not ordered yet.

![PCB layout](pcb_layout.png)
![3D view](pcb_3d.png)

## Next
- Order and solder the PCB
- Add more pads

## Photos
![Wiring](wiring.jpg)
![Signal from one tap](tap_plot.png)
