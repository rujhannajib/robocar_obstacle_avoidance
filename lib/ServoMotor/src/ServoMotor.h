#ifndef SERVO_MOTOR_H
#define SERVO_MOTOR_H

#include <Arduino.h>
#include <config.h>
#include <Servo.h>

class ServoMotor {
public:
  void begin();
  void lookLeft();
  void lookRight();
  void center();
};

#endif