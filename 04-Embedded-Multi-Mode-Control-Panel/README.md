# Embedded Multi-Mode Control Panel

Integrated Arduino control panel combining LED patterns, LCD messages and motor control.

**Features:** Three selectable operating modes, eight-LED pattern control, 16×2 I2C LCD status display, timed DC motor direction sequence and button-based mode selection.

**Components:** Arduino Uno, 8 LEDs and resistors, I2C LCD, L298N motor driver, DC motor and push button.

- Source: `src/04-Embedded-Multi-Mode-Control-Panel.ino`
- Original report: `docs/Project_4_Report.docx`
- Circuit and hardware references: `images/`

Verify driver connections and motor supply against the original circuit before operation.

## Pin Mapping

| Component / signal | Arduino Uno pin |
|---|---:|
| LED channels 1–8 | D2–D9 |
| Mode-selection push button | D10 (INPUT_PULLUP; button to GND) |
| L298N IN3 / IN4 | D11 / D12 |
| I²C LCD SDA / SCL | A4 / A5 |
| LCD I²C address | `0x27` |

The sketch does not define an L298N enable pin. Confirm the enable/jumper arrangement against the original circuit diagram before operating the motor.
