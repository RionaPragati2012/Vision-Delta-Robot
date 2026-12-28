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
| **ESP32-S3-CAM Dev Board (OV5640, N16R8)** | 1 | [Amazon.ca](https://www.amazon.ca/gp/product/B0HC3BF2YY/ref=ox_sc_act_image_2?smid=A1VTL661FOEJB1&psc=1) | $25.79 | $25.79 | Main MCU + OV5640 vision camera (`$36.99 CAD`) |
| **HTLNUZD MG996R Metal Gear Servo (4-Pack, 180°)** | 1 | [Amazon.ca](https://www.amazon.ca/gp/product/B0C2PJRDSQ/ref=ox_sc_act_image_3?smid=A8ZYT7245BS06&th=1) | $15.47 | $15.47 | 3-DOF parallel arm actuation (`$22.18 CAD` for 4 pcs) |
| **Custom 2-Layer Carrier PCB (5 pcs)** | 1 | [JLCPCB](https://jlcpcb.com) | $14.70 | $14.70 | Custom power & servo distribution board (`$14.70 USD`) |
| **3D-Printed Structural Parts (14 pcs)** | 1 | Local 3D Printer / Library | $0.00 | $0.00 | Printed locally from repo `.STL` files |
| **12V 2A DC Power Supply (5.5×2.1mm)** | 1 | [Amazon.ca](https://www.amazon.ca/gp/product/B07SR84V5N/ref=ox_sc_act_image_6?smid=A2QEP0IMOO32F1&th=1) | $7.70 | $7.70 | Primary benchtop power input (`$11.04 CAD`) |
| **LM2596 DC-DC Buck Converter Module (5-Pack)** | 1 | [Amazon.ca](https://www.amazon.ca/gp/product/B0C6XPB6FP/ref=ox_sc_act_image_5?smid=AW9T8AN8WY1PG&psc=1) | $9.76 | $9.76 | Step-down to `6V/7.4V` (servos) & `5V` (ESP32) (`$14.00 CAD`) |
| **uxcell Round Solenoid Electromagnet (DC 5V, 50N)** | 1 | [Amazon.ca](https://www.amazon.ca/gp/product/B0F1YNQTFQ/ref=ox_sc_act_image_1?smid=ADQ8PPI9HA4SX&psc=1) | $16.04 | $16.04 | End-effector pick-and-place gripper (`$23.55 CAD`) |
| **M3 Ball-Joint Rod Ends + Hardware (10-Pack)** | 1 | [Amazon.ca](https://www.amazon.ca/gp/product/B09WRV6SWR/ref=ox_sc_act_image_4?smid=A1FQBK3P5VJGTE&th=1) | $8.48 | $8.48 | Parallelogram linkage joints & fasteners (`$12.16 CAD`) |
| **Shipping, Customs & Ontario HST (13%)** | — | Amazon.ca + JLCPCB | $19.65 | $19.65 | `$20.09 CAD` Amazon HST + `$5.64 USD` net JLCPCB shipping |
| **TOTAL (Incl. Shipping & Tax)** | — | — | — | **$117.59 USD** | **$7.41 USD buffer under $125.00 USD Tier 3 cap** |

## Repository Structure
* `CAD/` — Full Onshape `.STEP` assembly and individual `.STL` files
* `PCB/` — KiCad project (`.kicad_pro`), schematic (`.kicad_sch`), 2-layer PCB layout (`.kicad_pcb`), and manufacturing Gerber + drill `.zip` (`gerbers.zip`)
* `Firmware/` — ESP32-S3 C++ inverse kinematics and control code
* `images/` — 3D CAD, schematic, and PCB layout screenshots
* `JOURNAL.md` — Synced Hack Club Fabricate engineering log
