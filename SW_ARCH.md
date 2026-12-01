# TweetyBird — Software Architecture

The TweetyBird is an autonomous robotic bird powered by an ESP32 microcontroller. It uses servo motors for physical movement and a DFPlayer Mini audio module to produce bird sounds.

## Technology Stack

- **Language:** C++
- **Microcontroller:** ESP32
- **Framework:** Arduino
- **Build System:** PlatformIO

## Planned Project Structure

```
TweetyBird/
├── include/
│   ├── BirdController.h
│   ├── BirdState.h
│   ├── ServoController.h
│   ├── AudioController.h
│   └── Config.h
├── src/
│   ├── main.cpp
│   ├── BirdController.cpp
│   ├── ServoController.cpp
│   └── AudioController.cpp
├── lib/
├── test/
├── docs/
│   └── ARCHITECTURE.md
├── platformio.ini
├── .gitignore
├