# Arduino Motor and Actuator Control Unit

Arduino motor-control demonstration using an L298N motor driver.

**Features:** DC motor forward, reverse and stop control using push-button inputs.

**Components:** Arduino Uno, L298N motor driver, compatible DC motor, push buttons and suitable external motor supply.

- Source: `src/03-Arduino-Motor-Actuator-Control.ino`
- Original report: `docs/Project_3_Report.docx`
- Circuit and hardware references: `images/`

Use a suitable motor supply and common ground as shown in the circuit diagram. Never power a motor directly from an Arduino I/O pin.

## Pin Mapping

| Function | Arduino Uno pin |
|---|---:|
| L298N IN3 | D10 |
| L298N IN4 | D11 |
| Forward push button | D2 (INPUT_PULLUP; button to GND) |
| Reverse push button | D3 (INPUT_PULLUP; button to GND) |

The sketch does not define an L298N enable pin. Check the original circuit and the driver's ENA/ENB jumper or enable wiring. Use a suitable external motor supply; never connect a motor directly to an Arduino GPIO.
