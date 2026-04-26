# Robotic Arm

A precision robotic arm capable of pick-and-place operations, controllable via joystick, sensors, and a programmable interface.

## Features
- 4-DOF articulated arm
- Joystick and serial command control
- Servo motor precision control
- Programmable position sequences
- Gripper open/close mechanism

## Hardware
- Arduino Uno / Mega
- 5x MG996R Servo Motors
- Joystick Module
- 5V/6V Power Supply for servos

## Wiring
| Servo | Pin |
|-------|-----|
| Base  | D3  |
| Shoulder | D5 |
| Elbow | D6  |
| Wrist | D9  |
| Gripper | D10 |

## Setup
Flash `robotic_arm.ino` to Arduino using the Arduino IDE.
