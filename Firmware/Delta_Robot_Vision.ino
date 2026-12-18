/*
 * Vision-Guided 3-DOF Delta Robot Firmware
 * Microcontroller: Seeed Studio XIAO ESP32-S3 Sense
 * Actuators: 3x Feetech STS3215 Serial Bus Servos (GPIO D8 / TX)
 * Gripper: 5V Electromagnet Module (GPIO D10)
 * Author: Hack Club Fabricate Build
 */

#include <Arduino.h>
#include <math.h>
#include "esp_camera.h"

// ==================== PIN DEFINITIONS ====================
#define SERVO_TX_PIN   D8    // Half-duplex serial bus to Feetech STS3215 servos
#define GRIPPER_PIN    D10   // Digital control pin for 5V electromagnet
#define BUTTON_PIN     D0    // Optional manual cycle start/stop button

// ==================== DELTA GEOMETRY (mm) ====================
// Exact dimensions matching our Onshape 3D CAD assembly
const float R_BASE   = 90.0;   // Base circumradius from center to servo axis (mm)
const float R_EFF    = 35.0;   // Bottom end-effector circumradius (mm)
const float L_BICEP  = 110.0;  // Upper bicep arm length (mm)
const float L_ROD    = 240.0;  // Lower parallel rod length (mm)

// Trigonometric constants for 120-degree arm spacing
const float SQRT3    = 1.7320508;
const float PI_VAL   = 3.14159265;
const float SIN120   = SQRT3 / 2.0;
const float COS120   = -0.5;

// Home & Sorting Bin Coordinates (X, Y, Z in mm)
const float HOME_X = 0.0,   HOME_Y = 0.0,   HOME_Z = -195.0;
const float BIN_A_X = -85.0, BIN_A_Y = 60.0, BIN_A_Z = -220.0;
const float BIN_B_X =  85.0, BIN_B_Y = 60.0, BIN_B_Z = -220.0;

// ==================== INVERSE KINEMATICS ====================
// Calculates the servo angle (theta in degrees) for a single arm in the YZ plane
bool delta_calcAngleYZ(float x0, float y0, float z0, float &theta) {
  float y1 = -0.5 * 0.57735 * R_BASE; // Shift center to servo pivot joint
  y0 -= 0.5 * 0.57735 * R_EFF;        // Shift target to end-effector joint

  // Solve intersection of bicep circle and lower rod sphere
  float a = (x0 * x0 + y0 * y0 + z0 * z0 + L_BICEP * L_BICEP - L_ROD * L_ROD - y1 * y1) / (2.0 * z0);
  float b = (y1 - y0) / z0;
  float d = -(a + b * y1) * (a + b * y1) + L_BICEP * (b * b * L_BICEP + L_BICEP);

  if (d < 0) return false; // Target point is outside physical workspace

  float yj = (y1 - a * b - sqrt(d)) / (b * b + 1.0);
  float zj = a + b * yj;

  theta = atan(-zj / (y1 - yj)) * 180.0 / PI_VAL + ((yj > y1) ? 180.0 : 0.0);
  return true;
}

// Calculates all 3 servo angles (theta1, theta2, theta3) for target (X, Y, Z)
bool delta_calcInverse(float x0, float y0, float z0, float &t1, float &t2, float &t3) {
  t1 = t2 = t3 = 0;
  bool status = delta_calcAngleYZ(x0, y0, z0, t1);
  if (status) {
    // Rotate coordinate frame +120 degrees for Arm 2
    status = delta_calcAngleYZ(x0 * COS120 + y0 * SIN120, y0 * COS120 - x0 * SIN120, z0, t2);
  }
  if (status) {
    // Rotate coordinate frame -120 degrees for Arm 3
    status = delta_calcAngleYZ(x0 * COS120 - y0 * SIN120, y0 * COS120 + x0 * SIN120, z0, t3);
  }
  return status;
}

// ==================== HARDWARE ACTUATION ====================
void moveServosToAngles(float t1, float t2, float t3, uint16_t speedMs = 600) {
  // Maps degrees (-45 to +90) to Feetech STS3215 12-bit steps (0-4095)
  int pos1 = constrain(map((int)(t1 * 10), -450, 900, 1536, 3072), 1024, 3200);
  int pos2 = constrain(map((int)(t2 * 10), -450, 900, 1536, 3072), 1024, 3200);
  int pos3 = constrain(map((int)(t3 * 10), -450, 900, 1536, 3072), 1024, 3200);

  Serial1.printf("#1P%dT%d\r\n#2P%dT%d\r\n#3P%dT%d\r\n", pos1, speedMs, pos2, speedMs, pos3, speedMs);
  delay(speedMs + 50);
}

bool moveToXYZ(float x, float y, float z, uint16_t speedMs = 600) {
  float t1, t2, t3;
  if (!delta_calcInverse(x, y, z, t1, t2, t3)) {
    Serial.println("[ERROR] Target XYZ out of Delta workspace!");
    return false;
  }
  Serial.printf("Moving to (%.1f, %.1f, %.1f) -> Angles: [%.1f, %.1f, %.1f]\n", x, y, z, t1, t2, t3);
  moveServosToAngles(t1, t2, t3, speedMs);
  return true;
}

void setGripper(bool active) {
  digitalWrite(GRIPPER_PIN, active ? HIGH : LOW);
  delay(150);
}

// ==================== PICK-AND-PLACE SEQUENCE ====================
void executePickAndPlace(float targetX, float targetY, int colorClass) {
  moveToXYZ(targetX, targetY, -210.0, 500); // Hover above detected object
  moveToXYZ(targetX, targetY, -245.0, 350); // Lower onto object
  setGripper(true);                         // Energize 5V electromagnet
  moveToXYZ(targetX, targetY, -200.0, 400); // Lift object cleanly

  // Route to sorting bin based on camera color detection
  if (colorClass == 1) {
    moveToXYZ(BIN_A_X, BIN_A_Y, BIN_A_Z, 600);
  } else {
    moveToXYZ(BIN_B_X, BIN_B_Y, BIN_B_Z, 600);
  }

  setGripper(false);                        // Release object into bin
  moveToXYZ(HOME_X, HOME_Y, HOME_Z, 500);   // Return to center home pose
}

// ==================== MAIN SETUP & LOOP ====================
void setup() {
  Serial.begin(115200);
  Serial1.begin(1000000, SERIAL_8N1, -1, SERVO_TX_PIN); // 1 Mbps Feetech bus
  pinMode(GRIPPER_PIN, OUTPUT);
  pinMode(BUTTON_PIN, INPUT_PULLUP);
  setGripper(false);

  Serial.println("Initializing Vision Delta Robot...");
  moveToXYZ(HOME_X, HOME_Y, HOME_Z, 800);
}

void loop() {
  // Demo / Calibration pick-and-place test cycle when button pressed or vision target triggers
  if (digitalRead(BUTTON_PIN) == LOW) {
    executePickAndPlace(25.0, -30.0, 1);
    delay(500);
  }
}
