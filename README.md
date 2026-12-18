# Vision-Guided 3-DOF Delta Robot

A high-speed, vision-guided 3-DOF parallel Delta pick-and-place robot powered by a **Seeed Studio XIAO ESP32-S3 Sense** and **Feetech STS3215** serial bus servos. Designed from scratch in **Onshape** and **KiCad** for automated object detection, inverse-kinematics trajectory execution, and color sorting.

## System Architecture
* **Mechanical Frame (`cad/`):** Custom 3D-printed 3-arm parallel linkage (`R_BASE = 90 mm`, `R_EFF = 35 mm`, `L_BICEP = 110 mm`, `L_ROD = 240 mm`) supported by three `320 mm` vertical pillars with a centered downward-facing camera mount.
* **Custom Carrier PCB (`pcb/`):** 2-layer KiCad carrier board integrating dual buck regulation (`12V -> 7.4V` servo rail and `12V -> 5V` logic/gripper rail), half-duplex 1 Mbps serial bus headers, and digital gripper switching.
* **Embedded Firmware (`Firmware/`):** Analytical 3D inverse kinematics solver in C++ (`Delta_Robot_Vision.ino`) translating `(X, Y, Z)` camera coordinates into synchronized joint angles.

## Bill of Materials (BOM) — Tier 3 (`< $125 USD` Budget)

| Component | Qty | Supplier | Unit Price (USD) | Total (USD) | Purpose |
| :--- | :---: | :--- | :---: | :---: | :--- |
| **Seeed Studio XIAO ESP32-S3 Sense** | 1 | [DigiKey](https://digikey.com) | $14.00 | $14.00 | Main MCU + OV2640 vision camera |
| **Feetech STS3215 Serial Bus Servo (7.4V)** | 3 | [RobotShop](https://robotshop.com) | $14.00 | $42.00 | 3-DOF arm actuation with position feedback |
| **Custom 2-Layer Carrier PCB (5 pcs)** | 1 | [JLCPCB](https://jlcpcb.com) | $5.00 | $5.00 | Custom power & servo distribution board |
| **3D-Printed Structural Parts (14 pcs)** | 1 | [JLCPCB 3D Printing](https://jlcpcb.com) | $18.00 | $18.00 | Base, 3 legs, 3 arms, 6 rods, end-effector |
| **12V 2A DC Power Supply (5.5×2.1mm)** | 1 | [Amazon](https://amazon.com) | $9.00 | $9.00 | Primary benchtop power input |
| **LM2596 DC-DC Buck Converter Module** | 2 | [Amazon](https://amazon.com) | $3.00 | $6.00 | Step-down to `7.4V` (servos) & `5V` (ESP32) |
| **5V Mini Electromagnet (2.5 kg)** | 1 | [Amazon](https://amazon.com) | $7.00 | $7.00 | End-effector pick-and-place gripper |
| **M3 Ball-Joint Rod Ends + M3 Hardware Kit** | 1 | [Amazon](https://amazon.com) | $11.00 | $11.00 | Parallelogram linkage joints & fasteners |
| **Estimated Total (Excl. Shipping/Tax)** | — | — | — | **$112.00 USD** | **$13.00 USD buffer under $125 cap** |

## Repository Structure
* `cad/` — Full Onshape `.STEP` assembly and individual `.STL` files
* `pcb/` — KiCad schematic, 2-layer PCB layout, and manufacturing Gerber `.zip`
* `Firmware/` — ESP32-S3 C++ inverse kinematics and control code
* `JOURNAL.md` — Synced Hack Club Fabricate engineering log
