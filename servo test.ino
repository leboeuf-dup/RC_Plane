#include <Servo.h>

// Create servo object to control a servo
Servo servo_1;
Servo servo_2;
Servo servo_3;

// Servo position variables
int pos_1 = 90;
int pos_2 = 90;
int pos_3 = 90;

void setup() {
  // Attach pins
  servo_1.attach(9); 
  servo_2.attach(10);
  servo_3.attach(11);
}

void loop() {
  // Write servo positions
  servo_1.write(pos_1);
  servo_2.write(pos_2);
  servo_3.write(pos_3);
}