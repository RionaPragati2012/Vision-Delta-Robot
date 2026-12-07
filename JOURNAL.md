# Engineering Journal — 3-DOF Vision-Guided Parallel Delta Robot

**Author:** Riona / RionaPragati2012 
**Program:** Hack Club Fabricate (Tier 3)  
**Target Completion:** December 2026  
**Tracking Tools:** Journaling + Lapse  

---

## Summary of Build Hours

| Date | Session Focus | Duration | Tracking Method |
| :--- | :--- | :---: | :--- |
| Dec 7, 2026 | System Architecture & Component Selection | 1.5 hrs | Journal |
| *YYYY-MM-DD* | *Next Milestone* | *0.0 hrs* | *Lapse / Journal* |

**Total Logged Time:** 1.5 hours

---

## Entry 1: Architecture Planning & Component Selection
**Date:** December 7, 2026  
**Time Spent:** 1.5 hours  

### Goals
* Define the mechanical, electrical, and software requirements for my first mechatronics hardware build.
* Select beginner-friendly, reliable components that fit within the Fabricate Tier 3 grant (~$125 USD) while demonstrating full-stack mechatronics integration.

### Engineering Decisions & Trade-offs
1. **Actuators (Smart Serial Bus Servos vs. Stepper Motors):**
   * *Decision:* Selected **3× Feetech STS3215 serial bus servos** instead of NEMA 17 stepper motors.
   * *Reasoning:* Stepper motors require external stepper driver ICs, higher-voltage power supplies, and physical limit switches for homing. Smart bus servos daisy-chain over a single half-duplex UART line and include built-in magnetic encoders for absolute position feedback, reducing wiring complexity and failure points for a first PCB build.
2. **Compute & Vision (Seeed XIAO ESP32-S3 Sense):**
   * *Decision:* Chose the **XIAO ESP32-S3 Sense** module.
   * *Reasoning:* It integrates a dual-core microcontroller with an OV2640 camera sensor in a compact castellated/through-hole footprint, making it easy to mount onto a custom 2-layer carrier PCB while handling both inverse kinematics math and color-blob tracking.
3. **Custom PCB Scope:**
   * *Decision:* Design a **2-layer carrier PCB in KiCad** using primarily through-hole headers and power regulation.
   * *Reasoning:* Keeps assembly approachable while eliminating messy breadboard jumper wires and ensuring clean power delivery to the three servos.

### Next Steps
* Set up the project folder structure in Fusion 360.
* Calculate workspace dimensions and arm lengths (bicep vs. forearm ratio) before modeling the overhead frame.

---

<!-- COPY THIS TEMPLATE FOR FUTURE ENTRIES

## Entry X: [Title of Session — e.g., Overhead Frame & Servo Mount CAD]
**Date:** YYYY-MM-DD  
**Time Spent:** X.X hours (Logged via Lapse)  

### Goals
* What did I set out to design, build, or test during this session?

### Progress & Screenshots
* Describe what you modeled, routed, soldered, or coded.
* Embed images by uploading them to a `docs/images/` folder in your repo:
  `![CAD Screenshot](docs/images/frame-v1.png)`

### Challenges & Debugging
* **Problem:** What went wrong or didn't fit as expected?
* **Solution:** How did I fix or redesign it?

### Next Steps
* What is the immediate next task?

-->
