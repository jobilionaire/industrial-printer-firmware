# Industrial Printer Firmware (C++20)

**Senior Embedded C++ Engineer – FPT Japan ODC Ready**

## Features
- 1200dpi rasterization with **Floyd-Steinberg dithering** (<300ms, <300KB RAM)
- **Lock-free print queue** with instant cancel
- **Trapezoidal motion control** (±0.1mm)
- **Custom protocol parser** (UART/USB)
- **Single codebase for 3 printer models**

## Build & Test (No Hardware Required)
```bash
mkdir build && cd build
cmake .. -G Ninja
ninja && ctest

Tech Stack

C++20, CMake, FreeRTOS (POSIX), GoogleTest
Simulated on PC (Ubuntu/Windows)
