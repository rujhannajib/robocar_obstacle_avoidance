#ifndef MOTOR_DRIVER_H
#define MOTOR_DRIVER_H

#include <Arduino.h>
#include <config.h>

class MotorDriver {
public:
  void begin();
  void moveForward(uint8_t speed);
  void moveBackward(uint8_t speed);
  void turnLeft(uint8_t speed);
  void turnRight(uint8_t speed);
  void stop();
};

#endif
