---
title: Vision Delta Robot
github: https://github.com
description: The 3-DOF Vision-Guided Parallel Delta Robot (Beginner Edition) is a compact, spider-like overhead robotic arm powered by three smart serial servos, lightweight 3D-printed parallelogram linkages, and a plug-and-play camera module to automatically detect, pick, and sort colored objects on your desk. We are building it as an approachable first hardware project that gives you fast, safe wins while uniting custom 3D CAD, a beginner-friendly custom carrier PCB, computer vision, and inverse kinematics—making it a standout piece for your mechatronics portfolio and a great fit for a Hack Club Fabricate Tier 3 grant.
created_at: 2026-12-07
total_time: "15h"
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

# December 27, 2026 (entry 2): Modeled triangular Top Base Plate in Onshape
<!-- fabricate:entry 8095 -->

CAD Session 1: Top Base Plate
What I did: Configured workspace units to millimeters in Onshape, calculated the Delta robot's base geometry (100 mm base radius, 30 mm center camera cutout), and extruded the 6 mm thick triangular Top Base Plate.
What went well: Got the circumscribed triangle fully constrained around the 200 mm construction circle and extruded cleanly into 3D.
Next steps: Add mounting cutouts and holes for the three Feetech STS3215 serial bus servos.

![](https://fabricate.hackclub-assets.com/dbabe86bd32235a6bcb642ce353d00d93696a12d1ff3a0f8b505faf05d049188/image-png/Screenshot%202026-12-27%20at%2012.55.29%E2%80%AFPM.png)

**Total time spent: 1h**

# December 27, 2026 (entry 3): Added 3 servo slots and corner leg holes to Top Base Plate
<!-- fabricate:entry 8096 -->

CAD Session 2: Servo Slots & Leg Mounting Holes
What I did: Sketched a 41 mm × 21 mm servo cutout at a 70 mm radius, patterned it 3× at 120° intervals around the plate, and added three 8 mm corner mounting holes for the vertical support legs.
What went well: Used Onshape's Circular Pattern and Coincident constraints to keep all mounting holes symmetrical and fully constrained before extruding them through the plate.
Next steps: Model the 110 mm Upper Bicep Arm in a new Part Studio.

![](https://fabricate.hackclub-assets.com/8927f85dbd6677e34cac8158a3753f6ada446d8ef1d20b38151c04974cfcf511/image-png/Screenshot%202026-12-27%20at%2012.59.05%E2%80%AFPM.png)

**Total time spent: 30m**

# December 27, 2026 (entry 4): Modeled 110 mm Upper Bicep Arm in Onshape
<!-- fabricate:entry 8097 -->

CAD Session 3: Upper Bicep Arm (110 mm)
What I did: Created a new Part Studio and modeled the 110 mm Upper Bicep Arm (130 mm × 20 mm × 6 mm) with an 8 mm servo hub bore and a 4 mm elbow pivot hole spaced 110 mm apart.
What went well: Applied a 9 mm fillet to the four vertical corners to create smooth, stress-free rounded ends that clear the overhead frame during full servo rotation.
Next steps: Model the 240 mm Lower Parallelogram Rods and the 35 mm Bottom End-Effector Platform.

![](https://fabricate.hackclub-assets.com/4e691210143a26dd1f2382acba6f9825faa17dac7a284b6568d7b6eef5366d67/image-png/Screenshot%202026-12-27%20at%2012.59.31%E2%80%AFPM.png)

**Total time spent: 48m**

# December 27, 2026 (entry 5): Modeled 240 mm Lower Parallelogram Rod in Onshape
<!-- fabricate:entry 8098 -->

CAD Session 4: Lower Parallelogram Rod (240 mm)
What I did: Created a new Part Studio and modeled the lightweight 240 mm Lower Parallelogram Rod (252 mm × 10 mm × 4 mm) with 3 mm pivot holes at each end for M3 ball-joint linkages.
What went well: Kept the rod thin and rigid at 4 mm thickness with 4.5 mm corner fillets to minimize moving mass on the Delta parallelogram linkages.
Next steps: Model the 35 mm radius Bottom End-Effector Platform and the three vertical Support Legs.

![](https://fabricate.hackclub-assets.com/1e31a385ed5f66c421297de52b32e77b1d41793d4619cdb557fd925f56ca7012/image-png/Screenshot%202026-12-27%20at%2012.59.48%E2%80%AFPM.png)

**Total time spent: 42m**

# December 27, 2026 (entry 6): Modeled 35 mm radius Bottom End-Effector Platform in Onshape
<!-- fabricate:entry 8100 -->

CAD Session 5: Bottom End-Effector Platform (35 mm Radius)
What I did: Created a new Part Studio and modeled the triangular Bottom End-Effector Platform (70 mm circumscribed diameter, 5 mm thick) with a 12 mm center gripper mount hole and three 3 mm corner linkage holes patterned 120° apart.
What went well: Kept the end-effector compact and lightweight while aligning the linkage attachment holes at a 25 mm radius to match the parallel forearm geometry.
Next steps: Model the three 320 mm Vertical Support Legs and assemble the full Delta robot in Onshape.

![](https://fabricate.hackclub-assets.com/df42e05a18edddc3f4c1e253cc0b78ffaea48848276fc6224deaeeab475d033b/image-png/Screenshot%202026-12-27%20at%201.00.05%E2%80%AFPM.png)

**Total time spent: 30m**

# December 27, 2026 (entry 7): Modeled 320 mm Vertical Support Leg with mounting peg
<!-- fabricate:entry 8101 -->

CAD Session 6: Vertical Support Leg (320 mm)
What I did: Created a new Part Studio and modeled the 320 mm Vertical Support Leg (16 mm main pillar diameter) topped with an 8 mm × 6 mm alignment peg designed to mate directly into the three corner holes of the Top Base Plate.
What went well: Completed all five custom structural parts for the Delta robot (Top Base Plate, Upper Bicep Arm, Lower Parallelogram Rod, Bottom End-Effector, and Vertical Support Leg).
Next steps: Bring all five parts into the Onshape Assembly tab, mate them into the complete 3D Delta robot, and export STEP/STL files to GitHub.

![](https://fabricate.hackclub-assets.com/13c729a3f708c99ff97d16764ca27d30eb382890f0d5ca253d809c29df4b1632/image-png/Screenshot%202026-12-27%20at%201.00.18%E2%80%AFPM.png)

**Total time spent: 30m**

# December 27, 2026 (entry 8): Assembled full 3D Vision Delta Robot in Onshape
<!-- fabricate:entry 8102 -->

CAD Session 7: Full 3D Delta Robot Assembly
What I did: Brought all five custom-modeled structural parts into the Onshape Assembly workspace, fixed the Top Base Plate, fastened the three 320 mm Vertical Support Legs, and connected the 110 mm Upper Bicep Arms, 240 mm Lower Parallelogram Rods, and Bottom End-Effector using Revolute and Ball mates.
What went well: Verified full kinematic linkage geometry and clearance across all three arms with zero collisions, completing the entire mechanical CAD phase.
Next steps: Export STEP and STL CAD files to GitHub and begin designing the custom 2-layer ESP32-S3 + Feetech Servo carrier PCB in KiCad.

![](https://fabricate.hackclub-assets.com/3c2b043d358c5b08eb0a37ba6abebaa00fa8c31709bd8fafb50079bf8af0f014/image-png/Screenshot%202026-12-27%20at%201.00.43%E2%80%AFPM.png)

**Total time spent: 2h**

# December 27, 2026 (entry 9): Wrote C++ inverse kinematics and control firmware
<!-- fabricate:entry 8103 -->

Firmware Session 1: Delta Inverse Kinematics & Actuation Control
What I did: Created Firmware/Delta_Robot_Vision.ino on GitHub implementing the 3D analytical inverse kinematics solver for our 110 mm upper bicep arms and 240 mm lower parallel rods, along with 1 Mbps half-duplex serial bus control for the three Feetech STS3215 servos and digital switching for the 5V electromagnet gripper.
What went well: Mapped the exact Onshape CAD geometric parameters (R_BASE = 90 mm, R_EFF = 35 mm, L_BICEP = 110 mm, L_ROD = 240 mm) directly into the XYZ-to-joint-angle equations with workspace boundary checks and pick-and-place bin routing sequences.
Next steps: Complete the 2-layer PCB routing and Gerber export in KiCad, finalize the itemized Bill of Materials (< $125 USD) in README.md, and submit the project for design review.

![](https://fabricate.hackclub-assets.com/ee1849f43142a968f3cdfd51dae40c2f435af0ba3e9010e145ef99d1a7a51cf3/image-png/Screenshot%202026-12-27%20at%201.00.56%E2%80%AFPM.png)

**Total time spent: 3h**

# December 27, 2026 (entry 10): Completed 2-layer carrier PCB routing & 3D verification
<!-- fabricate:entry 8104 -->

Finished routing all 16 nets across F.Cu and B.Cu with zero unrouted connections, verified component placement in the KiCad 3D Viewer, and exported Gerber/drill manufacturing files to GitHub.

![](https://fabricate.hackclub-assets.com/80aa372a3f218419d59c191c09e63bf6ac327134aaf31a30ef174017a09af4ef/image-png/Screenshot%202026-12-27%20at%201.01.21%E2%80%AFPM.png)

**Total time spent: 2h**

# December 29, 2026: Final BOM Verification & Shipping the Design
<!-- fabricate:entry 8477 -->

Completed the final pre-shipment audit for the Vision Delta Robot. Verified direct product links, shipping estimates, and Ontario HST taxes across my Amazon.ca and JLCPCB shopping carts, bringing the complete build to $117.59 USD (comfortably under the $125.00 USD Tier 3 grant cap). Confirmed that all STEP/STL CAD files, KiCad schematic/PCB layouts, drill files, inverse kinematics and OpenCV vision firmware, wiring diagrams, and build screenshots are properly organized in the repository, and officially shipped the project for Hack Club Fabricate review.

![](https://fabricate.hackclub-assets.com/83dee222b27529df1d23e0beda462988cd819a266e49d79b44b13a8d1df40b80/image-png/Screenshot%202026-12-28%20at%205.40.32%E2%80%AFPM.png)
![](https://fabricate.hackclub-assets.com/74e3095a8e8617d790236b1106673c9861179a62f5a480789793e4d0bc6fff5a/image-png/Screenshot%202026-12-28%20at%205.40.51%E2%80%AFPM.png)
![](https://fabricate.hackclub-assets.com/0db82e2ac6013a17b6835379e2ea53250066509891ea5592da37122f5e0f3a14/image-png/Screenshot%202026-12-28%20at%205.41.03%E2%80%AFPM.png)
![](https://fabricate.hackclub-assets.com/446a50f19eac48055d86b8daafcc4c302a2167c42e1435a5e040be289a16961f/image-png/Screenshot%202026-12-28%20at%205.41.32%E2%80%AFPM.png)

**Total time spent: 3h**
