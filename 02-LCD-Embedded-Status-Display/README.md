# LCD-Based Embedded Status and Message Display

Arduino display unit that cycles through messages on a 16×2 I2C LCD.

**Features:** I2C LCD interfacing, three display screens, custom character creation and non-blocking screen updates using `millis()`.

**Components:** Arduino Uno, compatible 16×2 I2C character LCD and connecting wires.

- Source: `src/02-LCD-Embedded-Status-Display.ino`
- Original report: `docs/Project_2_Report.docx`
- Circuit and hardware references: `images/`

The sketch uses LCD address 0x27. Confirm the actual module address and wiring before uploading.

## Pin Mapping

| I²C LCD signal | Arduino Uno pin |
|---|---:|
| SDA | A4 |
| SCL | A5 |
| VCC / GND | According to the LCD module rating / GND |
| I²C address in sketch | `0x27` |

The sketch uses `LiquidCrystal_I2C lcd(0x27, 16, 2)`. If the display does not respond, scan for the module's actual I²C address before changing the code.
