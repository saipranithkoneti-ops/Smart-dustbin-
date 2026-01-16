
#include <Servo.h>

#define trig 10
#define echo 11

Servo lid;

void setup() {
  pinMode(trig, OUTPUT);
  pinMode(echo, INPUT);
  lid.attach(9);
  lid.write(0);   // Lid closed position
}

void loop() {
  long duration;
  int distance;

  digitalWrite(trig, LOW);
  delayMicroseconds(2);
  digitalWrite(trig, HIGH);
  delayMicroseconds(10);
  digitalWrite(trig, LOW);

  duration = pulseIn(echo, HIGH);
  distance = duration * 0.034 / 2;

  if (distance > 0 && distance < 15) {
    lid.write(90);     // Open lid
    delay(3000);      // Wait 3 seconds
  } else {
    lid.write(0);      // Close lid
  }

  delay(200);
}
