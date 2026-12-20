# 🚀 52-Week C & Low-Level Programming Roadmap (Gold DofE Skills)

![Language](https://shields.io/badge/Language-C-blue)
![Hardware](https://shields.io/badge/Hardware-Raspberry%20Pi%205-red)
![Graphics](https://shields.io/badge/Graphics-Raylib-orange)
![Commitment](https://shields.io/badge/Gold%20DofE-52%20Weeks-gold)

A structured, 52-week curriculum designed for the **Gold Duke of Edinburgh (DofE) Award Skills section** (1 hour/week). 

* **Starting Point:** Experienced in Python, JavaScript, and Java; transitioning to low-level manual memory management and hardware programming in C.
* **Development Environment:** Windows (VS Code + GCC) transitioning to Raspberry Pi 5 (Raspberry Pi OS + Remote-SSH).
* **Capstone Project:** A 3D Rocket Launch Simulator built in C using **Raylib**.

---

## 📊 Progress Overview

| Quarter | Focus Area | Environment | Weeks |
| :--- | :--- | :--- | :--- |
| **Q1** | C Fundamentals & Under-the-Hood Memory | Windows (VS Code + GCC) | Weeks 1–13 |
| **Q2** | Data Structures, Linux & GPIO Hardware | Raspberry Pi 5 (Linux / `libgpiod`) | Weeks 14–26 |
| **Q3** | 3D Graphics & Rocket Physics Foundations | Windows / Pi 5 (Raylib) | Weeks 27–39 |
| **Q4** | Capstone Build: 3D Rocket Launch Simulator | Windows / Pi 5 (Raylib + C) | Weeks 40–52 |

---

## Quarter 1: C Fundamentals & Under-the-Hood Memory (Weeks 1–13)
*Setup: Windows, VS Code, GCC*

- [x] **Week 1 – Compilation Pipeline & Types:** Explore preprocessing, compiling, assembling, and linking with `gcc -Wall -Wextra -save-temps`; compare C primitive sizes (`sizeof`) to Java.
  - *eDofE Log:* Explored the 4-stage GCC compilation pipeline and analyzed primitive data type memory footprints.
- [ ] **Week 2 – Pointers & Memory Addresses:** Learn `&` and `*` operators, inspect stack memory addresses, and implement a `swap()` function using pass-by-reference.
  - *eDofE Log:* Implemented pointer-based pass-by-reference functions and inspected stack memory addresses.
- [ ] **Week 3 – Arrays & Pointer Arithmetic:** Understand how arrays decay into pointers and traverse arrays using pointer arithmetic instead of `[]` indexing.
  - *eDofE Log:* Built array traversal algorithms using pointer arithmetic to understand contiguous memory layout.
- [ ] **Week 4 – C-Strings & Buffer Safety:** Master null-terminated `char` arrays, write custom `strlen`/`strcpy` functions, and learn why buffer overflows happen.
  - *eDofE Log:* Wrote custom string manipulation utilities from scratch to understand null-termination and buffer boundaries.
- [ ] **Week 5 – Dynamic Memory (Stack vs. Heap):** Contrast Java/Python garbage collection with manual `malloc`, `calloc`, `realloc`, and `free`.
  - *eDofE Log:* Implemented dynamic heap memory allocation and deallocation routines using malloc and free.
- [ ] **Week 6 – Debugging Memory Leaks:** Enable AddressSanitizer (`-fsanitize=address`) in GCC to intentionally create, detect, and fix memory leaks and dangling pointers.
  - *eDofE Log:* Configured AddressSanitizer in GCC to diagnose and resolve heap memory leaks and out-of-bounds reads.
- [ ] **Week 7 – Structs, Padding & Alignment:** Group data with `struct`, use `->` for struct pointers, and observe memory alignment/padding bytes.
  - *eDofE Log:* Designed custom data structures and analyzed struct byte-alignment and memory padding.
- [ ] **Week 8 – Function Pointers & Callbacks:** Pass functions as arguments to build a generic sorting or calculator dispatch table (mirroring JS callbacks).
  - *eDofE Log:* Implemented function pointers to create dynamic callback dispatch tables in C.
- [ ] **Week 9 – File I/O & Binary Data:** Read and write both text and raw binary files (`fopen`, `fread`, `fwrite`) to serialize structs to disk.
  - *eDofE Log:* Built a binary file serializer to save and load structured data directly to disk.
- [ ] **Week 10 – Bitwise Operations & Masks:** Use `&`, `|`, `^`, `~`, `<<`, and `>>` to manipulate individual bits and pack boolean flags into a single byte.
  - *eDofE Log:* Applied bitwise operators and bitmasks to pack and unpack hardware-style status flags.
- [ ] **Week 11 – Multi-File Projects & Header Guards:** Split code into `.h` and `.c` files using `#ifndef` header guards and `extern`/`static` keywords.
  - *eDofE Log:* Refactored monolithic C code into modular header and source files with proper scope control.
- [ ] **Week 12 – Build Automation with Makefiles:** Write a `Makefile` to automate incremental compilation instead of typing long `gcc` commands.
  - *eDofE Log:* Authored a custom Makefile to automate incremental builds and compiler flags.
- [ ] **Week 13 – Q1 Mini-Project (Custom Dynamic Vector):** Combine pointers, `malloc`/`realloc`, and structs to build a generic dynamic array (like Python's `list` or Java's `ArrayList`).
  - *eDofE Log:* Completed a custom generic dynamic array library featuring automatic heap resizing.

---

## Quarter 2: 3D Raylib & Core Data Structures (Weeks 14–26)
*Setup: Windows, VS Code, GCC, Raylib*

- [ ] **Week 14 – Raylib Setup & Basic Loop:** Link `libraylib.a` in your Makefile. Build a clean window (`InitWindow`, `SetTargetFPS`) and render basic 2D primitives with keyboard input.
  - *eDofE Log:* Configured Raylib static library linking in Makefile and built an interactive 60 FPS graphics window loop.
- [ ] **Week 15 – 3D Coordinate Space & Cameras:** Configure `Camera3D` (`CAMERA_FREE` and `CAMERA_ORBITAL`), `BeginMode3D`, and `DrawGrid`. Render 3D spheres, cubes, and cylinders with basic lighting/wires.
  - *eDofE Log:* Implemented 3D world-space rendering with orbital and free-roam camera controls in Raylib.
- [ ] **Week 16 – `raymath.h` & 3D Transformations:** Practice 3D vector addition, scaling, cross products, and rotation matrices (`MatrixRotateXYZ`) to orient and position meshes in 3D space.
  - *eDofE Log:* Applied 3D vector algebra and rotation matrices to transform and orient 3D objects in space.
- [ ] **Week 17 – Object-Pooled Particle System:** Allocate a fixed-size C array of particle structs (`malloc`) to render 3D particle bursts without runtime memory allocations.
  - *eDofE Log:* Built a zero-allocation object pool in C to manage and render 3D particle systems efficiently.
- [ ] **Week 18 – Ring Buffers for 3D Trails:** Implement a circular buffer (ring buffer) from scratch to store the last 500 `Vector3` positions and draw a smooth 3D trail.
  - *eDofE Log:* Engineered a fixed-capacity circular buffer in C to store coordinate history and render 3D trails.
- [ ] **Week 19 – 2D/3D HUD & Telemetry Overlay:** Use `DrawText` and `TextFormat` outside `BeginMode3D` to display live array stats, comparisons, FPS, and heap memory usage.
  - *eDofE Log:* Created a 2D screen-space HUD overlay displaying live telemetry metrics and memory statistics.
- [ ] **Week 20 – Singly & Doubly Linked Lists:** Build a pointer-based linked list in C with insertion, deletion, and clean teardown (`free`), verified with zero memory leaks.
  - *eDofE Log:* Implemented pointer-based singly and doubly linked lists with leak-free dynamic node cleanup.
- [ ] **Week 21 – Stacks & Queues:** Implement array-backed and pointer-backed stacks/queues to manage simulation states and step-by-step algorithm operations.
  - *eDofE Log:* Built LIFO stack and FIFO queue data structures to manage sequential simulation states.
- [ ] **Week 22 – Hash Tables:** Write a basic hash table with separate chaining to map string configuration keys (e.g., `"array_size"`, `"speed"`, `"algorithm"`) from a `.cfg` file.
  - *eDofE Log:* Developed a hash table with separate chaining to parse and store external configuration settings.
- [ ] **Week 23 – Binary Trees & Heaps:** Implement a Binary Search Tree (BST) and an array-backed Binary Max-Heap in C.
  - *eDofE Log:* Constructed a Binary Search Tree and an array-backed Binary Heap to organize hierarchical data.
- [ ] **Week 24 – Sorting Algorithms in C:** Implement Bubble Sort, QuickSort, MergeSort, and HeapSort as step-by-step state functions so each swap/comparison can be paused and inspected.
  - *eDofE Log:* Implemented four core sorting algorithms as incremental state machines for step-by-step inspection.
- [ ] **Week 25 – 3D Pillar Mapping & Color Highlighting:** Map array indices and values to 3D columns (`DrawCube`), highlighting active comparisons, pivots, and sorted elements in distinct colors.
  - *eDofE Log:* Mapped array state data to 3D geometric columns with dynamic color-coding for active algorithm operations.
- [ ] **Week 26 – Q2 Mini-Project (3D Sorting Algorithm Visualizer):** Combine your step-by-step sorting engines, orbital `Camera3D`, and live HUD into a standalone Windows 3D visualizer.
  - *eDofE Log:* Completed an interactive 3D sorting algorithm visualizer featuring real-time camera controls and performance counters.

---

## Quarter 3: Embedded Linux & Raspberry Pi 5 Hardware (Weeks 27–39)
*Setup: Raspberry Pi 5 (Raspberry Pi OS), SSH, GCC, GDB*

- [ ] **Week 27 – Headless Embedded Workflow:** Configure SSH, `tmux`, `gdb`, and `valgrind` on your Raspberry Pi 5. Set up clean terminal-based Makefiles for ARM Linux builds.
  - *eDofE Log:* Established a headless SSH development environment and ARM Linux build pipeline on the Raspberry Pi 5.
- [ ] **Week 28 – Fixed-Width Types & Hardware Registers:** Use `<stdint.h>` (`uint8_t`, `uint16_t`, `uint32_t`) and bitwise masking to pack and unpack multi-byte hardware register values.
  - *eDofE Log:* Applied fixed-width integer types and bit-field manipulation to decode hardware register layouts.
- [ ] **Week 29 – GPIO Digital Output (`libgpiod`):** Interface with the Pi 5 RP1 chip using modern `libgpiod` in C to drive status LEDs and a piezo buzzer.
  - *eDofE Log:* Programmed digital GPIO output control in C using libgpiod to drive external LEDs and a piezo buzzer.
- [ ] **Week 30 – GPIO Inputs & Hardware Edge Interrupts:** Use `gpiod_line_request_wait_edge_events` to detect physical pushbutton presses via kernel edge events rather than CPU polling.
  - *eDofE Log:* Implemented interrupt-driven GPIO input handling using kernel edge events to detect button presses efficiently.
- [ ] **Week 31 – Software PWM & Timing Control:** Generate precise pulse-width modulation (PWM) timing loops using `clock_nanosleep` (`CLOCK_MONOTONIC`) to control LED brightness or buzzer tones.
  - *eDofE Log:* Built monotonic-clock PWM timing loops in C to modulate LED intensity and audio frequencies.
- [ ] **Week 32 – I2C Bus Communication (`linux/i2c-dev.h`):** Open `/dev/i2c-1` using POSIX `open()` and `ioctl()` to read raw register bytes from an I2C sensor (e.g., BMP280 or MPU6050).
  - *eDofE Log:* Implemented low-level Linux I2C bus communication using POSIX ioctl calls to read raw sensor data.
- [ ] **Week 33 – Sensor Calibration & Filtering Math:** Convert raw two's-complement sensor bytes into real physical units and apply a low-pass filter to smooth hardware noise.
  - *eDofE Log:* Wrote two's-complement conversion routines and a digital low-pass filter to calibrate noisy sensor readings.
- [ ] **Week 34 – POSIX File I/O & Binary Logging (`fsync`):** Use low-level `open()`, `write()`, and `fsync()` system calls to log high-frequency hardware events without corrupting records.
  - *eDofE Log:* Built a crash-safe binary event logger using low-level POSIX file descriptors and fsync flushing.
- [ ] **Week 35 – Multithreading (`pthreads`) & Mutexes:** Split hardware polling, control logic, and network tasks into concurrent POSIX threads synchronized with `pthread_mutex_t`.
  - *eDofE Log:* Architected a multi-threaded C application using pthreads and mutex locks for thread-safe data sharing.
- [ ] **Week 36 – POSIX Signals & Safe Hardware Shutdown:** Handle `SIGINT` and `SIGTERM` using `sigaction` so your Pi 5 safely de-energizes GPIO pins and closes file descriptors on exit.
  - *eDofE Log:* Implemented POSIX signal handlers with sigaction to guarantee safe GPIO cleanup on program termination.
- [ ] **Week 37 – UDP/TCP Sockets on Linux:** Write a lightweight POSIX socket sender (`socket`, `sendto` / `connect`) on the Pi 5 to transmit compact control packets over your local network.
  - *eDofE Log:* Built a POSIX network socket client on Raspberry Pi OS to transmit hardware events over LAN.
- [ ] **Week 38 – Cross-Platform Binary Protocol:** Define a shared `<stdint.h>` packet header (`htonl`/`ntohl`) so ARM (Pi 5) and x86 (Windows) exchange commands reliably without struct-padding bugs.
  - *eDofE Log:* Designed an endian-safe binary network protocol using fixed-width integers for cross-architecture communication.
- [ ] **Week 39 – Q3 Mini-Project (Hardware Input & Telemetry Daemon):** Build a headless Pi 5 daemon that reads physical buttons via `libgpiod` interrupts, updates LED indicators, and broadcasts events over LAN.
  - *eDofE Log:* Completed a headless embedded Linux daemon that captures hardware button interrupts and broadcasts network telemetry.

---

## Quarter 4: Capstone — 3D Rocket Launch Simulator (Weeks 40–52)
*Setup: Windows (Physics & Raylib) + Raspberry Pi 5 (Mission Control Console)*

- [ ] **Week 40 – Fixed-Timestep Simulation Core:** Write a standalone C physics library (`rocket_physics.c/.h`) using a deterministic fixed-timestep accumulator loop with zero graphics dependencies.
  - *eDofE Log:* Architected a decoupled, fixed-timestep C physics engine for deterministic trajectory calculations.
- [ ] **Week 41 – Thrust, Fuel Burn & Atmospheric Drag:** Model vertical and angled flight using engine thrust, decreasing propellant mass, air density drop-off, and quadratic drag ($F_d = \frac{1}{2}\rho v^2 C_d A$).
  - *eDofE Log:* Implemented variable-mass rocket propulsion and altitude-dependent aerodynamic drag equations in C.
- [ ] **Week 42 – Two-Stage Separation & Parachute States:** Implement a finite-state machine (`IDLE -> ARMED -> COUNTDOWN -> STAGE1 -> MECO -> STAGE2 -> DESCENT -> LANDED`) with booster separation and parachute drag.
  - *eDofE Log:* Built a multi-stage flight state machine handling booster separation and parachute recovery dynamics.
- [ ] **Week 43 – Physics Milestone (CSV Telemetry & Unit Tests):** Run headless test launches that output altitude, velocity, and acceleration to CSV files, verifying physics behavior before adding visuals.
  - *eDofE Log:* Validated headless rocket physics accuracy by logging simulated flight profiles to CSV and running boundary tests.
- [ ] **Week 44 – 3D Launchpad, Rocket & Camera Modes:** Render the ground plane, launch tower, multi-stage rocket meshes, and switchable `Camera3D` views (launchpad view, chase camera, orbital camera).
  - *eDofE Log:* Constructed a 3D launch environment with multi-stage rocket geometry and switchable tracking cameras in Raylib.
- [ ] **Week 45 – Exhaust Plumes & Ring-Buffer Flight Trail:** Connect your Q2 object-pooled particle system for engine exhaust and your ring buffer to draw a 3D trajectory arc behind the rocket.
  - *eDofE Log:* Integrated pooled 3D exhaust particle effects and a circular-buffer trajectory trail into the launch visualizer.
- [ ] **Week 46 – Mission Control HUD & Flight Replay:** Render live altitude, vertical speed, fuel gauges, stage status, and mission clock on screen, plus a playback mode for saved telemetry logs.
  - *eDofE Log:* Developed a real-time flight telemetry HUD and historical log playback mode for the 3D simulator.
- [ ] **Week 47 – Graphics Milestone (Keyboard-Controlled 3D Launch):** Verify a complete end-to-end 3D launch, staging event, and parachute touchdown on Windows using keyboard triggers.
  - *eDofE Log:* Completed end-to-end integration of the 3D physics and Raylib graphics engine with full keyboard flight controls.
- [ ] **Week 48 – Physical Mission Control Breadboard:** Wire physical `ARM` switch, `LAUNCH`, `STAGE`, and `ABORT` buttons, plus state LEDs and a countdown buzzer to your Raspberry Pi 5.
  - *eDofE Log:* Assembled a breadboard mission-control console with tactile switches, status LEDs, and a buzzer on the Pi 5.
- [ ] **Week 49 – Pi 5 Controller to Raylib Socket Link:** Connect your Q3 `libgpiod` socket daemon to a non-blocking receiver thread in your Windows Raylib app so physical button presses trigger live 3D launch events.
  - *eDofE Log:* Linked the Raspberry Pi 5 hardware console to the Windows 3D simulator via non-blocking network sockets.
- [ ] **Week 50 – Safety Abort System & Code Hardening:** Add an automated range-safety abort check (triggering an abort LED/buzzer if tilt angle exceeds safe limits) and audit memory with `valgrind`/AddressSanitizer.
  - *eDofE Log:* Implemented automated range-safety abort triggers and verified zero memory leaks across both codebases.
- [ ] **Week 51 – Video Demonstration & Documentation:** Write a clean `README.md` with wiring/architecture notes and record a split-screen demo video showing your Pi 5 physical console controlling the 3D launch.
  - *eDofE Log:* Documented system architecture and recorded a hardware-in-the-loop video demonstration of the complete simulator.
- [ ] **Week 52 – Final eDofE Submission & Sign-Off:** Compile your weekly progress logs, Git repository link, Q2 visualizer clip, and Q4 rocket demo for your DofE assessor.
  - *eDofE Log:* Compiled all 52 weekly logs, source repositories, and demonstration videos for final DofE assessor sign-off.

## 📚 Core Reference Resources
* **[Beej's Guide to C Programming](https://beej.us)** – Concise, modern C reference manual.
* **[Raylib Cheatsheet](https://raylib.com)** – Single-page API reference for all 3D, math, and input functions.
* **[libgpiod Documentation](https://readthedocs.io)** – Official C API docs for Raspberry Pi 5 GPIO control.
