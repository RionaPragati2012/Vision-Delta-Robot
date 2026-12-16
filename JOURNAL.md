---
title: Vision Delta Robot
github: https://github.com
description: The 3-DOF Vision-Guided Parallel Delta Robot (Beginner Edition) is a compact, spider-like overhead robotic arm powered by three smart serial servos, lightweight 3D-printed parallelogram linkages, and a plug-and-play camera module to automatically detect, pick, and sort colored objects on your desk. We are building it as an approachable first hardware project that gives you fast, safe wins while uniting custom 3D CAD, a beginner-friendly custom carrier PCB, computer vision, and inverse kinematics—making it a standout piece for your mechatronics portfolio and a great fit for a Hack Club Fabricate Tier 3 grant.
created_at: 2026-12-07
total_time: "5h"
---

# Engineering Journal — 3-DOF Vision-Guided Parallel Delta Robot

**Author:** Riona / RionaPragati2012  
**Program:** Hack Club Fabricate (Tier 3)  
**Target Completion:** December 2026  
**Tracking Tools:** Journaling + Lapse  

---

# December 15, 2026: Modeled triangular Top Base Plate in Onshape
<!-- fabricate:entry 6450 -->

### CAD Session 1: Top Base Plate
* **What I did:** Configured workspace units to millimeters in Onshape, calculated the Delta robot's base geometry (100 mm base radius, 30 mm center camera cutout), and extruded the 6 mm thick triangular Top Base Plate.
* **What went well:** Got the circumscribed triangle fully constrained around the 200 mm construction circle and extruded cleanly into 3D.
* **Next steps:** Add mounting cutouts and holes for the three Feetech STS3215 serial bus servos.

![](https://fabricate.hackclub-assets.com/f4a1761c994f2dafba7f513fe208d4bd6fd1bf83cd16b496856df708c22fdff0/image-png/Screenshot%202026-12-15%20at%207.56.30%E2%80%AFPM.png)

**Total time spent: 1h 30m**

# December 15, 2026 (entry 2): System architecture planning & component selection
<!-- fabricate:entry 6451 -->

### Goals
* Define the mechanical, electrical, and software requirements for my first mechatronics hardware build.
* Select beginner-friendly, reliable components that fit within the Fabricate Tier 3 grant (~$125 USD) while demonstrating full-stack mechatronics integration.

### Engineering Decisions & Trade-offs
1. **Actuators (Smart Serial Bus Servos vs. Stepper Motors):** Selected **3× Feetech STS3215 serial bus servos** instead of NEMA 17 stepper motors. Smart bus servos daisy-chain over a single TTL serial line and include built-in magnetic encoders for absolute position feedback, eliminating external driver ICs and homing limit switches.
2. **Compute & Vision (Seeed XIAO ESP32-S3 Sense):** Integrates a dual-core microcontroller with an OV2640 camera sensor in a compact footprint that mounts cleanly onto a custom 2-layer KiCad carrier PCB.
3. **Custom PCB Scope:** Designed as a 2-layer carrier board using primarily through-hole headers and clean power regulation for reliable assembly.

![](https://fabricate.hackclub-assets.com/8d8f629bd8ac678b4a52c91e843fa6b7aa87fc8569311b3f3f34585c6c918e5f/image-png/3-DOF%20Vision-Guided%20Parallel%20Delta%20Robot.png)

**Total time spent: 1h 30m**

# December 16, 2026: Added 3 servo slots and corner leg holes to Top Base Plate
<!-- fabricate:entry 6496 -->

### CAD Session 2: Servo Slots & Leg Mounting Holes
* **What I did:** Sketched a 41 mm × 21 mm servo cutout at a 70 mm radius, patterned it 3× at 120° intervals around the plate, and added three 8 mm corner mounting holes for the vertical support legs.
* **What went well:** Used Onshape's Circular Pattern and Coincident constraints to keep all mounting holes symmetrical and fully constrained before extruding them through the plate.
* **Next steps:** Model the 110 mm Upper Bicep Arm in a new Part Studio.

![](https://fabricate.hackclub-assets.com/df31de50f4ae7c80c93fcc4629e95f91e886c3264e844227eb2dd72ef57e113a/image-png/Screenshot%202026-12-16%20at%209.22.12%E2%80%AFAM.png)

**Total time spent: 1h**

# December 16, 2026 (entry 2): Modeled 110 mm Upper Bicep Arm in Onshape
<!-- fabricate:entry 6593 -->

### CAD Session 3: Upper Bicep Arm (110 mm)
* **What I did:** Created a new Part Studio and modeled the 110 mm Upper Bicep Arm (130 mm × 20 mm × 6 mm) with an 8 mm servo hub bore and a 4 mm elbow pivot hole spaced 110 mm apart.
* **What went well:** Applied a 9 mm fillet to the four vertical corners to create smooth, stress-free rounded ends that clear the overhead frame during full servo rotation.
* **Next steps:** Model the 240 mm Lower Parallelogram Rods and the 35 mm Bottom End-Effector Platform.

![](https://fabricate.hackclub-assets.com/e83f96e9d7fd8220f04c70c15a8d178058fa72cfd7f85659f6ecf034ac9c2311/image-png/Screenshot%202026-12-16%20at%206.09.04%E2%80%AFPM.png)

**Total time spent: 1h**
