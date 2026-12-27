---
title: Vision Delta Robot
github: https://github.com
description: The 3-DOF Vision-Guided Parallel Delta Robot (Beginner Edition) is a compact, spider-like overhead robotic arm powered by three smart serial servos, lightweight 3D-printed parallelogram linkages, and a plug-and-play camera module to automatically detect, pick, and sort colored objects on your desk. We are building it as an approachable first hardware project that gives you fast, safe wins while uniting custom 3D CAD, a beginner-friendly custom carrier PCB, computer vision, and inverse kinematics—making it a standout piece for your mechatronics portfolio and a great fit for a Hack Club Fabricate Tier 3 grant.
created_at: 2026-12-07
total_time: "1h"
---

# Engineering Journal — 3-DOF Vision-Guided Parallel Delta Robot

**Author:** Riona / RionaPragati2012  
**Program:** Hack Club Fabricate (Tier 3)  
**Target Completion:** December 2026  
**Tracking Tools:** Journaling + Lapse  

---

# December 27, 2026: System architecture planning & component selection
<!-- fabricate:entry 8094 -->

Goals
Define the mechanical, electrical, and software requirements for my first mechatronics hardware build.
Select beginner-friendly, reliable components that fit within the Fabricate Tier 3 grant (~$125 USD) while demonstrating full-stack mechatronics integration.
Engineering Decisions & Trade-offs
Actuators (Smart Serial Bus Servos vs. Stepper Motors): Selected 3× Feetech STS3215 serial bus servos instead of NEMA 17 stepper motors. Smart bus servos daisy-chain over a single TTL serial line and include built-in magnetic encoders for absolute position feedback, eliminating external driver ICs and homing limit switches.
Compute & Vision (Seeed XIAO ESP32-S3 Sense): Integrates a dual-core microcontroller with an OV2640 camera sensor in a compact footprint that mounts cleanly onto a custom 2-layer KiCad carrier PCB.
Custom PCB Scope: Designed as a 2-layer carrier board using primarily through-hole headers and clean power regulation for reliable assembly.

![](https://fabricate.hackclub-assets.com/05b1ea1d78fc7b02361c6e2003d044047f60d09d4276ccfe38b53c6a1dde4b2b/image-png/Screenshot%202026-12-27%20at%2012.46.58%E2%80%AFPM.png)

**Total time spent: 1h**
