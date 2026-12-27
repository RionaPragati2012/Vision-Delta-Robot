# Vision-Guided 3-DOF Delta Robot

A high-speed, vision-guided 3-DOF parallel Delta pick-and-place robot powered by a **Seeed Studio XIAO ESP32-S3 Sense** and **Feetech STS3215** serial bus servos. Designed from scratch in **Onshape** and **KiCad** for automated object detection, inverse-kinematics trajectory execution, and color sorting.

* **3D CAD Source (Onshape):** [View Full Delta Robot Assembly in Onshape] https://cad.onshape.com/documents/e48ed1550289ece1e07c43d6/w/dfb4ee14e30279d17d09e51e/e/f4ab399e66566dbbb251a067?renderMode=0&uiState=6b315d3f029636b1163852bc

## Hardware & PCB Previews

### Full 3D CAD Assembly
![Full 3D Model](Images/3d-model.png)

### Schematic & 2-Layer Carrier PCB
![Schematic](Images/schematic.png)
![2D PCB Layout](Images/pcb-2d.png)
![3D PCB Render](Images/pcb-3d.png)

## System Architecture
* **Mechanical Frame (`CAD/`):** Custom 3D-printed 3-arm parallel linkage (`R_BASE = 90 mm`, `R_EFF = 35 mm`, `L_BICEP = 110 mm`, `L_ROD = 240 mm`) supported by three `320 mm` vertical pillars with a centered downward-facing camera mount.
* **Custom Carrier PCB (`PCB/`):** 2-layer KiCad carrier board integrating dual buck regulation (`12V -> 7.4V` servo rail and `12V -> 5V` logic/gripper rail), half-duplex 1 Mbps serial bus headers, and digital gripper switching.
* **Embedded Firmware (`Firmware/`):** Analytical 3D inverse kinematics solver in C++ (`Delta_Robot_Vision.ino`) translating `(X, Y, Z)` camera coordinates into synchronized joint angles.

## Wiring Diagram

| Subsystem / Header | Pin / Signal | Connects To |
| :--- | :--- | :--- |
| **J4 (Barrel Jack)** | `12V DC` / `GND` | Main `12V 2A` Power Supply |
| **J5 / J6 (Buck Headers)** | `VIN_12V` -> `7.4V` / `5V` | Dual LM2596 Buck Converters |
| **J2 / J3 (XIAO ESP32-S3)** | `5V`, `GND`, `GPIO (SERVO_TX)`, `GPIO (GRIP_CTRL)` | Seeed Studio XIAO ESP32-S3 Sense |
| **J7, J8, J9 (Servo Ports)** | `GND`, `V_SERVO (7.4V)`, `SERVO_TX` | 3× Feetech STS3215 Serial Bus Servos |
| **J10 (Gripper Port)** | `GND`, `5V`, `GRIP_CTRL` | 5V Mini Electromagnet End-Effector |

## Bill of Materials (BOM) — Tier 3 (`< $125 USD` Budget)

| Component | Qty | Supplier | Unit Price (USD) | Total (USD) | Purpose |
| :--- | :---: | :--- | :---: | :---: | :--- |
| **Seeed Studio XIAO ESP32-S3 Sense** | 1 | [Amazon.ca]([https://www.seeedstudio.com/XIAO-ESP32S3-Sense-p-5639.html](https://www.amazon.ca/Seeed-Studio-ESP32S3-Sense-Pre-Soldered/dp/B0DRNW6KMG)) | $20.00 | $20.00 | Main MCU + OV2640/OV5640 vision camera |
| **Feetech STS3215 Serial Bus Servo (7.4V)** | 3 | [RobotShop Canada](https://ca.robotshop.com/products/feetech-74v-19kg-magnetic-encoding-servo-sts3215-c001) | $18.50 | $55.50 | 3-DOF arm actuation with magnetic feedback (`$25.71 CAD` each) |
| **Custom 2-Layer Carrier PCB (5 pcs)** | 1 | [JLCPCB](https://jlcpcb.com) | $2.00 | $2.00 | Custom power & servo distribution board |
| **3D-Printed Structural Parts (14 pcs)** | 1 | [JLC3DP](https://jlc3dp.com) | $10.00 | $10.00 | Base, 3 legs, 3 arms, 6 rods, end-effector |
| **12V 2A DC Power Supply (5.5×2.1mm)** | 1 | [Amazon.ca](https://www.amazon.ca/SHNITPWR-100V-240V-Converter-5-5x2-5mm-Efficiency/dp/B07SR84V5N) | $7.95 | $7.95 | Primary benchtop power input (`$11.04 CAD`) |
| **LM2596 DC-DC Buck Converter Module (5-Pack)** | 1 | [Amazon.ca](https://www.amazon.ca/Supply-Converter-Adjustable-Step-Down-1-5-35V/dp/B0C6XPB6FP) | $10.08 | $10.08 | Step-down to `7.4V` (servos) & `5V` (ESP32) (`$14.00 CAD`) |
| **5V Mini Electromagnet (2.5 kg)** | 1 | [Amazon.ca](https://www.amazon.ca/Suction-Electromagnet-Solenoid-Electro-Magnet/dp/B0F4D7CWWN) | $6.48 | $6.48 | End-effector pick-and-place gripper (`$9.00 CAD`) |
| **M3 Ball-Joint Rod Ends + M3 Hardware Kit** | 1 | [Amazon.ca](https://www.amazon.ca/Holder-Suitable-Crawler-Silver-Accessory/dp/B09WRV6SWR) | $8.75 | $8.75 | Parallelogram linkage joints & fasteners (`$12.16 CAD`) |
| **Estimated Shipping & Handling** | — | Combined Carriers | $2.00 | $2.00 | Combined shipping across suppliers |
| **TOTAL (Incl. Shipping)** | — | — | — | **$122.76 USD** | **$2.24 USD buffer under $125.00 USD cap** |

## Repository Structure
* `CAD/` — Full Onshape `.STEP` assembly and individual `.STL` files
* `PCB/` — KiCad project (`.kicad_pro`), schematic (`.kicad_sch`), 2-layer PCB layout (`.kicad_pcb`), and manufacturing Gerber + drill `.zip` (`gerbers.zip`)
* `Firmware/` — ESP32-S3 C++ inverse kinematics and control code
* `images/` — 3D CAD, schematic, and PCB layout screenshots
* `JOURNAL.md` — Synced Hack Club Fabricate engineering log
