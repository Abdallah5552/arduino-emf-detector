# Arduino EMF Detector

An ultra-sensitive electromagnetic field detector built on an Arduino Uno, with an I2C LCD readout and LED and buzzer alerts.

![The finished detector](docs/build-1.jpg)

## What it does

A coiled copper antenna picks up the electromagnetic field around it. The Arduino reads the level and shows it on a 16x2 LCD, and an LED and a passive buzzer alert when the field crosses the threshold. It is sensitive enough to detect the field around a live wall socket.

## Simulation

Wokwi: https://wokwi.com/projects/481585289095333889

## Simulation files

`wokwi/diagram.json` is the simulation's parts and wiring, and `wokwi/libraries.txt` is its library list. The sketch is `arduino-emf-detector.ino` at the top of this repository.

## What is inside

- Arduino Uno R3
- Coiled copper antenna
- 16x2 LCD with an I2C backpack (PCF8574T)
- 10 MΩ / 1 MΩ resistor divider for sensitivity
- Red LED with a 220 Ω resistor
- Passive buzzer, 12 mm
- 9V battery and a slide switch
- Hand-built wooden enclosure

## Wiring

![Wiring diagram](docs/wiring-diagram.png)

## How to run

1. Install the **LiquidCrystal I2C** library in the Arduino IDE (Tools → Manage Libraries, then search for "LiquidCrystal I2C"). The sketch uses `#include <LiquidCrystal_I2C.h>`.
2. Open `arduino-emf-detector.ino`, select **Arduino Uno** as the board, and upload.
3. Wire it as in the diagram above: LCD on SDA (A4) and SCL (A5) at I2C address 0x27, antenna to A0, LED on pin 10, buzzer on pin 9.

## Demo

[docs/demo.mp4](docs/demo.mp4)

## Photos

![Build](docs/build-1.jpg)
![Early prototype on an Arduino Nano](docs/build-2.jpg)
