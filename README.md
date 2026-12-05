# Embedded Systems Project Portfolio

A collection of four Arduino/Embedded Systems projects, organized with source code, original project reports, and hardware/circuit reference images.

## Projects

| No. | Project | Main concepts |
|---|---|---|
| 01 | [Programmable LED Pattern Controller](01-Programmable-LED-Pattern-Controller/) | Digital outputs, push-button input, 10 LED patterns |
| 02 | [LCD-Based Embedded Status and Message Display](02-LCD-Embedded-Status-Display/) | I2C, 16x2 LCD, custom characters, millis() |
| 03 | [Arduino Motor and Actuator Control Unit](03-Arduino-Motor-Actuator-Control/) | L298N motor driver, direction control |
| 04 | [Embedded Multi-Mode Control Panel](04-Embedded-Multi-Mode-Control-Panel/) | Integrated LED, LCD and motor control |

Each project folder contains a README, Arduino sketch in `src/`, original report in `docs/`, and circuit/hardware references in `images/`.

## Hardware and software
- Arduino Uno / ATmega328P
- Embedded C/C++ using Arduino IDE
- Digital I/O and push-button interfacing
- I2C LCD interfacing
- L298N motor-driver interfacing
- millis()-based timing

**Documentation note:** Source code and descriptions are transcribed from the supplied project materials. Verify wiring and pin assignments against each original circuit diagram before building.

## Author
**Karuppasamy Azhagar** — [GitHub](https://github.com/Karuppasamy-Azhagar)

## Source-Code Pin Mapping Summary

The following pin assignments are extracted from the four Arduino sketches in the project folders.

| Project | Pin mapping from source |
|---|---|
| Programmable LED Pattern Controller | LEDs D2–D9; push button D10 (INPUT_PULLUP) |
| LCD Embedded Status Display | I²C LCD SDA A4, SCL A5; LCD address `0x27` |
| Arduino Motor and Actuator Control | L298N IN3 D10, IN4 D11; forward button D2, reverse button D3 (INPUT_PULLUP) |
| Embedded Multi-Mode Control Panel | LEDs D2–D9; mode button D10; L298N IN3 D11, IN4 D12; I²C LCD SDA A4, SCL A5, address `0x27` |

These are source-code assignments for an Arduino Uno-style board. The motor-control sketch does not assign an enable pin in firmware; confirm the L298N enable/jumper arrangement from the original circuit before wiring.
