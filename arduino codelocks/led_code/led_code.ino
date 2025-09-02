#include <LiquidCrystal.h>

// ... [keep all your pin definitions and LCD setup]

// Move this BEFORE loop()
long getAverageDistance() {
  long total = 0;
  for (int i = 0; i < 5; i++) {
    digitalWrite(trigPin, LOW);
    delayMicroseconds(2);
    digitalWrite(trigPin, HIGH);
    delayMicroseconds(10);
    digitalWrite(trigPin, LOW);
    total += pulseIn(echoPin, HIGH);
    delay(50);
  }
  long avgDuration = total / 5;
  return avgDuration * 0.034 / 2;
}

void setup() {
  // ... [keep your existing setup code]
}

void loop() {
  // Now this will work because getAverageDistance() is defined above
  int distance = getAverageDistance();
  // ... [rest of your loop code]
}