#include "ServoMotor.h"

Servo myServo;  // create servo object

void ServoMotor::begin() {
  myServo.attach(PIN_SERVO);
  myServo.write(90);
  delay(1000);           // wait 1 second
}

void ServoMotor::lookLeft() {
  myServo.write(180);    // move servo to the right
  delay(1000);           // hold for 1 second
}

void ServoMotor::lookRight() {
  myServo.write(0);    // move servo to the right
  delay(1000);           // hold for 1 second
}

void ServoMotor::center() {
  myServo.write(90);
}
