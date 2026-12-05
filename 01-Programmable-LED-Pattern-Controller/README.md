# Programmable LED Pattern Controller

Arduino Uno-based lighting controller with eight LEDs, ten programmed patterns, push-button pattern selection and Serial Monitor status.

**Components:** Arduino Uno, 8 LEDs, current-limiting resistors, push button, breadboard and jumper wires.

- Source: `src/01-Programmable-LED-Pattern-Controller.ino`
- Original report: `docs/Project_1_Report.docx`
- Circuit and hardware references: `images/`

Verify resistor values and pin connections against the supplied circuit diagram before wiring.

## Pin Mapping

| Component / signal | Arduino Uno pin |
|---|---:|
| LED channels 1–8 | D2–D9 (one GPIO per LED) |
| Push-button input | D10 (INPUT_PULLUP; button switches to GND) |

Use a suitable current-limiting resistor in series with each LED. The pin assignments match the sketch in `src/`.
