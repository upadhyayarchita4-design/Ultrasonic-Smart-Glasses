# Reconstructed wiring (reference only)

![Reference wiring](wiring.svg)

| Connection | Arduino Uno |
|---|---|
| HC-SR04 VCC | 5V |
| HC-SR04 GND | GND |
| HC-SR04 TRIG | D9 |
| HC-SR04 ECHO | D10 |
| Buzzer driver input | D6 via 1 kΩ resistor to NPN base |

Use a suitable NPN transistor (e.g. 2N2222, verify its pinout), emitter to ground, collector to buzzer negative, buzzer positive to its rated supply (5 V for a suitable 5 V active buzzer). Add a 10 kΩ base-to-ground pull-down. Use a reverse-biased flyback diode across an inductive buzzer (cathode to positive supply). All grounds must be common. Verify current ratings and buzzer type; a passive buzzer needs different firmware. The driver components are recommendations, not confirmed original parts.

For bench testing, use a suitable USB supply for the Uno and verify available current. Do not connect an unverified battery directly to the 5 V rail. Disconnect power before changing wiring. Enclose and secure electronics before any wearable evaluation.
