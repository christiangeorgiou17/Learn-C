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

## Quarter 2: Data Structures, Linux & Raspberry Pi 5 Transition (Weeks 14–26)
*Setup: Transitioning from Windows to Raspberry Pi 5 (Raspberry Pi OS)*

- [ ] **Week 14 – Linked Lists & Manual Cleanup:** Build a singly linked list from scratch and write an iterative/recursive destructor to free every node cleanly.
  - *eDofE Log:* Implemented a dynamic singly linked list with leak-free node insertion and deletion.
- [ ] **Week 15 – Hash Tables & Arena Allocators:** Build a basic hash map or a simple linear memory arena to learn how fast C programs batch memory allocations.
  - *eDofE Log:* Built a basic hash table in C to practice collision handling and dynamic pointer management.
- [ ] **Week 16 – Command-Line Arguments & Parsing:** Use `argc`, `argv`, and `getopt` to build a Linux-style CLI utility.
  - *eDofE Log:* Created a command-line utility supporting standard POSIX flags and argument parsing.
- [ ] **Week 17 – Raspberry Pi 5 Setup & SSH Workflow:** Set up Raspberry Pi OS on your Pi 5, install `build-essential` and `gdb`, and configure VS Code Remote-SSH from your Windows PC.
  - *eDofE Log:* Configured Raspberry Pi 5 development environment and established a Remote-SSH C workflow.
- [ ] **Week 18 – Linux File Descriptors & System Calls:** Bypass standard `<stdio.h>` to use raw POSIX system calls (`open`, `read`, `write`, `close`).
  - *eDofE Log:* Wrote low-level Linux file operations using direct POSIX system calls and file descriptors.
- [ ] **Week 19 – Reading Pi 5 Hardware Telemetry:** Read CPU temperature and system stats directly from Linux virtual files (`/sys/class/thermal/...`).
  - *eDofE Log:* Developed a C system monitor to parse real-time CPU temperature data from the Linux kernel.
- [ ] **Week 20 – Processes & `fork()`/`exec()`:** Learn how Linux spawns processes using `fork()`, `wait()`, and `execvp()` to build a bare-bones command shell.
  - *eDofE Log:* Built a minimal Unix shell capable of spawning and managing child processes.
- [ ] **Week 21 – POSIX Threads (`pthreads`) & Mutexes:** Run concurrent loops across the Pi 5's quad-core CPU and prevent race conditions using `pthread_mutex_t`.
  - *eDofE Log:* Implemented multi-threaded execution on Raspberry Pi 5 using pthreads and mutex locks.
- [ ] **Week 22 – Pi 5 GPIO Architecture (`libgpiod`):** Install `libgpiod-dev` (required for the Pi 5's RP1 southbridge chip) and blink an LED using C.
  - *eDofE Log:* Interfaced with Raspberry Pi 5 GPIO hardware via the modern libgpiod C library.
- [ ] **Week 23 – Hardware Inputs & Polling/Events:** Wire a push-button to the Pi 5 GPIO and detect physical button presses using `libgpiod` edge events.
  - *eDofE Log:* Programmed hardware interrupt/edge-event detection for physical button inputs on Raspberry Pi 5.
- [ ] **Week 24 – PWM / Timing Precision:** Use `clock_nanosleep` for microsecond-accurate timing loops to control LED brightness or a buzzer.
  - *eDofE Log:* Engineered high-precision microsecond timing loops in C for hardware signal control.
- [ ] **Week 25 – Linux Sockets (TCP Networking):** Create a lightweight TCP server in C on the Pi 5 that sends live sensor/CPU data to your Windows PC.
  - *eDofE Log:* Built a raw Berkeley sockets TCP server in C to stream telemetry over a local network.
- [ ] **Week 26 – Q2 Mini-Project (Pi 5 Hardware Dashboard CLI):** Combine threads, `libgpiod`, and terminal ANSI escape codes to build a live hardware status monitor on the Pi 5.
  - *eDofE Log:* Completed a multi-threaded C terminal dashboard monitoring Pi 5 system metrics and GPIO states.

---

## Quarter 3: 3D Graphics & Physics Foundations with Raylib (Weeks 27–39)
*Setup: Windows or Pi 5 (Raylib runs natively on both)*

- [ ] **Week 27 – Raylib Setup & The Game Loop:** Install Raylib, link it in your `Makefile`, and create a 60 FPS window with `InitWindow` and `BeginDrawing`.
  - *eDofE Log:* Configured Raylib C library bindings and established a fixed-framerate rendering loop.
- [ ] **Week 28 – Delta Time (`GetFrameTime()`) & 2D Kinematics:** Move shapes smoothly independent of framerate using `position += velocity * dt`.
  - *eDofE Log:* Implemented framerate-independent 2D kinematic motion using delta-time integration.
- [ ] **Week 29 – Raylib 3D Camera & Coordinate Space:** Initialize a `Camera3D`, render a 3D grid (`DrawGrid`), and understand X/Y/Z axes and perspective projection.
  - *eDofE Log:* Set up a 3D perspective camera and spatial coordinate grid in Raylib.
- [ ] **Week 30 – 3D Primitives & Transformations:** Render cylinders, cones, and cubes (`DrawCylinder`, `DrawCube`) to assemble a basic static rocket mesh.
  - *eDofE Log:* Constructed a composite 3D rocket model using geometric primitives and coordinate transforms.
- [ ] **Week 31 – `raymath.h` & 3D Vector Math:** Use `Vector3Add`, `Vector3Scale`, and `Vector3Normalize` to handle 3D forces and directions cleanly.
  - *eDofE Log:* Applied 3D vector algebra via raymath.h to calculate directional thrust and velocity vectors.
- [ ] **Week 32 – Orbiting & Tracking 3D Cameras:** Program a dynamic camera that smoothly follows a moving 3D object and allows mouse-orbit inspection.
  - *eDofE Log:* Programmed a dynamic tracking 3D camera system with user-controlled orbital viewing.
- [ ] **Week 33 – Numerical Integration (Euler vs. Velocity Verlet):** Implement physics state updates (`accel -> vel -> pos`) and compare integration accuracy.
  - *eDofE Log:* Implemented numerical integration solvers to simulate continuous physical acceleration and trajectory.
- [ ] **Week 34 – Tsiolkovsky Rocket Equation & Variable Mass:** Model fuel burn rate where rocket mass decreases every frame, increasing acceleration under constant thrust.
  - *eDofE Log:* Programmed variable-mass physics to simulate fuel consumption and changing thrust-to-weight ratios.
- [ ] **Week 35 – Atmospheric Drag & Altitude Density:** Model exponential air density drop-off with altitude and apply aerodynamic drag ($F_d = \frac{1}{2}\rho v^2 C_d A$).
  - *eDofE Log:* Added altitude-dependent atmospheric density and aerodynamic drag calculations to the physics engine.
- [ ] **Week 36 – 3D Pitch/Yaw Rotation & Gravity Turn:** Use rotation matrices/quaternions (`MatrixRotateZ`) to tilt the rocket gradually into a realistic gravity turn trajectory.
  - *eDofE Log:* Implemented 3D orientation matrices to simulate a pitch-over gravity turn maneuver.
- [ ] **Week 37 – Particle Systems with Object Pools:** Pre-allocate a fixed array of `Particle` structs (zero runtime `malloc`) to render rocket exhaust smoke and flame.
  - *eDofE Log:* Built a memory-pooled 3D particle system for real-time rocket exhaust visualization.
- [ ] **Week 38 – Lighting & Custom 3D Environment:** Add basic Raylib lighting shaders or skybox gradients, a launchpad structure, and terrain ground plane.
  - *eDofE Log:* Enhanced 3D scene depth with a launchpad environment, ground plane, and directional shading.
- [ ] **Week 39 – Q3 Mini-Project (1D Vertical Launch Prototype):** Combine variable mass, drag, gravity, and particle exhaust into a working vertical launch test.
  - *eDofE Log:* Completed a functional 1D rocket ascent prototype integrating thrust, drag, and exhaust particles.

---

## Quarter 4: Building & Polishing the 3D Rocket Launch Simulator (Weeks 40–52)
*Capstone DofE Project: 3D Rocket Launch Simulation in C*

- [ ] **Week 40 – Simulation Architecture & State Machine:** Structure the project cleanly into `physics.c`, `render.c`, `ui.c`, and `main.c` with states (`PRELAUNCH`, `ASCENT`, `MECO`, `STAGE_SEP`).
  - *eDofE Log:* Architected a modular C codebase and finite state machine for multi-phase rocket flight.
- [ ] **Week 41 – Multi-Stage Separation Mechanics:** Implement a two-stage rocket where Stage 1 detaches at fuel depletion, becoming an independent falling physics body.
  - *eDofE Log:* Implemented multi-stage separation physics with independent rigid-body tracking for spent boosters.
- [ ] **Week 42 – Gimbal Thrust Vector Control (TVC):** Add PID or proportional pitch control so the rocket actively steers toward a target pitch angle.
  - *eDofE Log:* Programmed simulated thrust vector control (TVC) to stabilize and steer the rocket's ascent angle.
- [ ] **Week 43 – Interactive Launch Controls:** Add keyboard controls for throttle (`0–100%`), ignition (`SPACE`), stage separation, and camera presets (`1–4`).
  - *eDofE Log:* Added real-time user flight controls for throttle modulation, staging, and camera switching.
- [ ] **Week 44 – Live Telemetry HUD Overlay:** Render 2D HUD text and gauges (`DrawText`, `DrawRectangle`) showing altitude, velocity, G-force, fuel %, and dynamic pressure (Max-Q).
  - *eDofE Log:* Designed a real-time 2D telemetry HUD displaying altitude, velocity, G-load, and fuel levels.
- [ ] **Week 45 – Trajectory Trail & Apogee Prediction:** Store historical positions in a ring buffer to draw a 3D flight path line and calculate predicted apogee.
  - *eDofE Log:* Implemented a circular buffer to render a persistent 3D trajectory trail and apogee marker.
- [ ] **Week 46 – CSV Flight Data Logger:** Stream frame-by-frame telemetry (`time, altitude, velocity, mass`) to a `.csv` file during flight for post-launch analysis.
  - *eDofE Log:* Built a file-logging module to export complete flight telemetry datasets to CSV format.
- [ ] **Week 47 – Sound Effects & Audio Mixing:** Add Raylib audio (`InitAudioDevice`) with pitch-modulated rocket engine rumble and staging separation sounds.
  - *eDofE Log:* Integrated real-time audio synthesis and sound effects linked to engine throttle state.
- [ ] **Week 48 – *(Optional)* Pi 5 Physical Launch Controller:** Connect a physical button/switch on your Raspberry Pi 5 GPIO to trigger ignition and staging in your simulation.
  - *eDofE Log:* Integrated Raspberry Pi 5 GPIO hardware switches as a physical mission-control console.
- [ ] **Week 49 – Memory Audit & Performance Profiling:** Run Valgrind/AddressSanitizer to verify zero memory leaks and optimize frame times to a locked 60 FPS.
  - *eDofE Log:* Performed full memory safety auditing and frame-time profiling to ensure zero leaks.
- [ ] **Week 50 – Edge-Case Testing & Physics Tuning:** Test extreme flight profiles (abort scenarios, steep launches, zero-fuel crashes) and tune ISP/drag constants.
  - *eDofE Log:* Conducted edge-case physics testing and calibrated propulsion constants for realistic flight behavior.
- [ ] **Week 51 – Code Documentation & GitHub Repository:** Clean up comments, write a clear `README.md` with build instructions, and push the finished project to GitHub.
  - *eDofE Log:* Documented C source code, authored build instructions, and published the repository.
- [ ] **Week 52 – Final Demo Video & Assessor Summary:** Record a 2-minute flight demonstration video and compile your weekly logs for your Gold DofE Assessor's report.
  - *eDofE Log:* Recorded final simulation showcase and compiled complete 52-week evidence portfolio for DofE assessment.

---

## 📚 Core Reference Resources
* **[Beej's Guide to C Programming](https://beej.us)** – Concise, modern C reference manual.
* **[Raylib Cheatsheet](https://raylib.com)** – Single-page API reference for all 3D, math, and input functions.
* **[libgpiod Documentation](https://readthedocs.io)** – Official C API docs for Raspberry Pi 5 GPIO control.
