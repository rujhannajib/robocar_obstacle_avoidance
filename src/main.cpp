#include <config.h>
#include "MotorDriver.h"
#include "ServoMotor.h"
#include "UltraSonic.h"
#include "RGBLed.h"

MotorDriver motor;
ServoMotor servoMotor;
UltraSonic ultrasonic;
RGBLed LED;

float OBSTACLE_THRESHOLD = 40;

void setup() {
  Serial.begin(9600);
  motor.begin();
  servoMotor.begin();
  ultrasonic.begin();
  LED.begin();
  Serial.println("Robot ready!");
}

void loop() {

    // 1. Move forward while path is clear
    while (!ultrasonic.scanAhead(OBSTACLE_THRESHOLD, "forward")) {
        // Serial.println("Path Clear → Moving Forward");
        LED.showGreen();
        motor.moveForward(DEFAULT_SPEED);
    }

    LED.showRed();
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
        LED.showBlue();
        Serial.println("Turning Right");
        motor.turnRight(100);
        delay(500);
        return;
    }
    else if (leftClear && !rightClear) {
        LED.showWhite();
        Serial.println("Turning Left");
        motor.turnLeft(100);
        delay(500);
        return;
    }
    else if (leftClear && rightClear) {
        Serial.println("Both directions clear → Choosing the wider one");

        // optional: check which direction has more distance
        // advanced version later
        LED.showBlue();
        motor.turnRight(100);  
        delay(500);
        return;
    }
    else {
        LED.showGreen();
        Serial.println("Both sides blocked → Reversing");
        motor.moveBackward(DEFAULT_SPEED);
        delay(700);
        motor.turnRight(150);
        delay(650);
        motor.stop();
    }

    delay(200);
}


