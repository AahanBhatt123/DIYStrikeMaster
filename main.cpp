#include <Servo.h>

// Servo pins
const int servoPins[] = {9, 10, 11, 12}; // Pins for servos (connect servos 1, 2, 3, 4 here)
const int numServos = 4;                 // Total number of servos

// Servo speed values
const int neutral = 90;                  // Neutral position (servo stop)
const int clockwise = 180;               // Clockwise rotation speed
const int counterclockwise = 0;         // Counterclockwise rotation speed

// Timing
const unsigned long runTime = 4000;      // Time in milliseconds for each direction

Servo servos[numServos];                 // Array of Servo objects

void setup() {
  // Attach all servos
  for (int i = 0; i < numServos; i++) {
    servos[i].attach(servoPins[i]);
    servos[i].write(neutral); // Initialize all servos to stop
  }
}

void loop() {
  // Step 1: Two servos clockwise, two servos counterclockwise
  setServoDirections(clockwise, counterclockwise);
  delay(runTime); // Run for 5 seconds

  // Step 2: Switch directions
  setServoDirections(counterclockwise, clockwise);
  delay(runTime); // Run for 5 seconds
}

// Function to set two servos in one direction and the other two in opposite direction
void setServoDirections(int dir1, int dir2) {
  // First two servos (e.g., left wheels)
  servos[0].write(dir1);
  servos[1].write(dir1);

  // Last two servos (e.g., right wheels)
  servos[2].write(dir2);
  servos[3].write(dir2);
}
