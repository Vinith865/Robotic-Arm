// Robotic Arm Control
// 4-DOF arm with gripper, joystick-controlled

#include <Servo.h>

Servo base, shoulder, elbow, wrist, gripper;

int baseAngle = 90, shoulderAngle = 90, elbowAngle = 90, wristAngle = 90, gripAngle = 90;

#define JX1 A0  // Base control
#define JY1 A1  // Shoulder
#define JX2 A2  // Elbow
#define JY2 A3  // Wrist
#define BTN 7   // Gripper toggle

bool gripOpen = true;

void setup() {
  base.attach(3);      shoulder.attach(5);
  elbow.attach(6);     wrist.attach(9);
  gripper.attach(10);
  pinMode(BTN, INPUT_PULLUP);
  Serial.begin(9600);
  Serial.println("[Arm] Ready");
}

int mapJoystick(int raw) {
  if (raw > 600) return 2;
  if (raw < 400) return -2;
  return 0;
}

void loop() {
  baseAngle     = constrain(baseAngle     + mapJoystick(analogRead(JX1)), 0, 180);
  shoulderAngle = constrain(shoulderAngle + mapJoystick(analogRead(JY1)), 0, 180);
  elbowAngle    = constrain(elbowAngle    + mapJoystick(analogRead(JX2)), 0, 180);
  wristAngle    = constrain(wristAngle    + mapJoystick(analogRead(JY2)), 0, 180);

  base.write(baseAngle);
  shoulder.write(shoulderAngle);
  elbow.write(elbowAngle);
  wrist.write(wristAngle);

  if (digitalRead(BTN) == LOW) {
    gripOpen = !gripOpen;
    gripper.write(gripOpen ? 90 : 30);
    delay(300);
  }
  delay(20);
}
