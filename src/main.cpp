#include <config.h>
#include "MotorDriver.h"
#include "ServoMotor.h"
#include "UltraSonic.h"

MotorDriver motor;
ServoMotor servoMotor;
UltraSonic ultrasonic;

float OBSTACLE_THRESHOLD = 40;

void setup() {
  Serial.begin(9600);
  motor.begin();
  servoMotor.begin();
  ultrasonic.begin();
  Serial.println("Robot ready!");
}

void loop() {

    // 1. Move forward while path is clear
    while (!ultrasonic.scanAhead(OBSTACLE_THRESHOLD, "forward")) {
        // Serial.println("Path Clear → Moving Forward");
        motor.moveForward(150);
    }

    // Stop if obstacle detected
    motor.stop();
    // Serial.println("Obstacle Detected! Scanning...");

    delay(300);

    // 2. Scan RIGHT
    servoMotor.lookRight();
    delay(300);
    bool rightClear = !ultrasonic.scanAhead(OBSTACLE_THRESHOLD, "Right");
    Serial.print("Right is clear:");
    Serial.println(rightClear);

    // 3. Scan LEFT
    servoMotor.lookLeft();
    delay(300);
    bool leftClear = !ultrasonic.scanAhead(OBSTACLE_THRESHOLD, "Left");
    Serial.print("Left is clear:");
    Serial.println(leftClear);

    // Reset servo
    servoMotor.center();
    delay(200);

    // 4. Decision making
    if (rightClear && !leftClear) {
        Serial.println("Turning Right");
        motor.turnRight(100);
        delay(500);
        return;
    }
    else if (leftClear && !rightClear) {
        Serial.println("Turning Left");
        motor.turnLeft(100);
        delay(500);
        return;
    }
    else if (leftClear && rightClear) {
        Serial.println("Both directions clear → Choosing the wider one");

        // optional: check which direction has more distance
        // advanced version later

        motor.turnRight(100);  
        delay(500);
        return;
    }
    else {
        Serial.println("Both sides blocked → Reversing");
        motor.moveBackward(150);
        delay(700);
        motor.turnRight(150);
        delay(650);
        motor.stop();
    }

    delay(200);
}


