# Ultrasonic Smart Glasses

**An Arduino-based wearable obstacle detection prototype**

![Actual smart glasses prototype](images/prototype.jpg)

## Overview

This ECE mini-project explores affordable assistive technology for people with visual impairments. An ultrasonic sensor mounted on an eyeglass frame measures the distance to nearby objects. An Arduino Uno activates a buzzer when a detected obstacle is within 30 cm.

**Project status:** Working prototype (reported by the project author). The original firmware and pin assignments were not supplied; the reference implementation in this repository is reconstructed and has not been bench-tested.

## Hardware

| Component | Quantity | Function |
|---|---:|---|
| Arduino Uno | 1 | Distance processing and alert control |
| HC-SR04 | 1 | Ultrasonic distance measurement |
| Buzzer | 1 | Audible obstacle alert |
| Eyeglass frame | 1 | Wearable mounting platform |
| Jumper wires | As needed | Electrical connections |
| Suitable power supply | 1 | Power for the electronics |

## Working principle

1. The Arduino sends a trigger pulse to the HC-SR04.
2. The sensor measures the echo return time.
3. Distance is estimated using the speed of sound: distance (cm) = echo duration (µs) × 0.0343 / 2.
4. A valid reading at or below 30 cm activates the buzzer.
5. The measurement repeats periodically.

```mermaid
flowchart LR
 A[Nearby object] --> B[HC-SR04]
 B --> C[Arduino Uno]
 C --> D{Valid distance at or below 30 cm?}
 D -->|Yes| E[Buzzer on]
 D -->|No| F[Buzzer off]
```

## Repository contents

- [Prototype photograph](images/prototype.jpg) — actual project image.
- [Arduino reference firmware](firmware/SmartGlasses/SmartGlasses.ino) — reconstructed, untested.
- [Wiring guide](docs/wiring.md) — proposed pin assignments and driver circuit, not verified against the photographed prototype.
- [Wiring illustration](docs/wiring.svg) — reference schematic.
- [Testing guide](docs/testing.md) — proposed bench validation procedure.

## Getting started

Review the wiring guide, verify the buzzer type and power requirements, and assemble the reference circuit with power disconnected. Open `firmware/SmartGlasses/SmartGlasses.ino` in Arduino IDE, select Arduino Uno and the correct serial port, and upload. Use Serial Monitor at 9600 baud to observe measurements. Validate on a bench before considering wearable use.

## Limitations and future work

The sensor covers a limited field of view and may miss angled, soft, small or low-lying objects. A missing echo does not establish that the path is clear. The device is not a certified medical or mobility aid and must not replace a cane, guide dog or other established mobility support. No clinical testing or quantitative performance results are claimed.

Potential future improvements include a smaller controller, enclosed electronics, haptic feedback and additional sensing directions. These are not features claimed for the current prototype.

## Author

Archita Upadhyay — B.Tech Electronics and Communication Engineering, Ajay Kumar Garg Engineering College (AKGEC).
