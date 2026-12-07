# 3-DOF Vision-Guided Parallel Delta Robot

An open-source, high-speed 3-DOF parallel Delta manipulator designed to detect, pick, and sort colored objects across a flat workspace using onboard computer vision and real-time inverse kinematics.

Built from scratch as a flagship mechatronics engineering project for **[Hack Club Fabricate](https://hackclub.com)**.

---

## Overview

Unlike serial robotic arms where heavy actuators are mounted along moving joints, a **Delta robot** keeps all three motors stationary on an overhead frame. Lightweight parallelogram linkages transfer motion to a suspended end-effector platform, keeping the moving mass minimal while maintaining a level orientation across the X, Y, and Z axes.

### Key Features
* **Parallel Kinematic Architecture:** 3-DOF translational positioning using three synchronized smart serial bus servos and 3D-printed parallelogram arms.
* **Onboard Computer Vision:** Overhead **ESP32-S3 Sense** camera module detects object coordinates and color profiles in real time.
* **Custom Carrier PCB:** 2-layer PCB designed in **KiCad** for clean power distribution, serial bus routing, status indicators, and modular microcontroller mounting.
* **Real-Time Inverse Kinematics:** Custom C++ firmware converts target (X, Y, Z) workspace coordinates into precise servo joint angles.

---

## System Architecture

```text
[ESP32-S3 Sense Camera] ──(Object X, Y & Color)──> [Inverse Kinematics Solver]
                                                               │
                                                    (Target Joint Angles)
                                                               ▼
[12V DC Power] ──> [Custom KiCad Carrier PCB] ──(TTL Serial Bus)──> [3x Smart Servos]
```

---

## Hardware & Bill of Materials (Planned)

| Component | Specification | Qty | Purpose |
| :--- | :--- | :---: | :--- |
| **Microcontroller & Vision** | Seeed Studio XIAO ESP32-S3 Sense | 1 | Vision processing & inverse kinematics |
| **Actuators** | Feetech STS3215 Serial Bus Servos | 3 | Closed-loop joint actuation with position feedback |
| **Mainboard** | Custom 2-Layer Carrier PCB (KiCad) | 1 | Power regulation, serial bus interface & headers |
| **Structure & Linkages** | Custom 3D-Printed Frame & Arms (PLA) | 1 set | Rigid overhead delta frame and parallel arms |
| **Joints** | M3 Ball-Joint Rod Ends & Hardware | 12 | Low-friction spherical linkage joints |
| **End-Effector** | Micro Suction / Servo Gripper | 1 | Pick-and-place object manipulation |
| **Power Supply** | 7.4V / 12V DC Power Adapter | 1 | Main system power |

---

## Repository Structure

```text
vision-delta-robot/
├── cad/                # Fusion 360 source files and printable STL meshes
├── pcb/                # KiCad schematics, PCB layouts, and Gerber files
├── firmware/           # ESP32-S3 inverse kinematics and vision tracking code
├── JOURNAL.md          # Detailed engineering build log and design iterations
└── README.md           # Project overview and documentation
```

---

## Build Roadmap

- [x] Project architecture & component selection
- [ ] **Phase 1: Mechanical CAD** — Model overhead frame, servo mounts, parallelogram arms, and end-effector in Fusion 360
- [ ] **Phase 2: Electronics & PCB** — Design schematic and 2-layer carrier board in KiCad
- [ ] **Phase 3: Fabrication & Assembly** — 3D print structural parts, assemble linkages, and solder PCB
- [ ] **Phase 4: Firmware & Kinematics** — Implement analytical inverse kinematics and servo bus control
- [ ] **Phase 5: Vision Calibration** — Map camera pixel coordinates to workspace coordinates and test sorting

---

## Engineering Journal

Full design progress, CAD iterations, math derivations, and troubleshooting notes are documented in [`JOURNAL.md`](./JOURNAL.md).

---

## License

This project is open-source hardware and software licensed under the **MIT License**.

