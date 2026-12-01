#include <Arduino.h>
#include "BirdController.h"

BirdController birdController;

const int BAUD_RATE = 115200;

void setup() {
  // Initializes serial communication on the ESP32's side.
  Serial.begin(BAUD_RATE);

  Serial.println("TweetyBird Initializing...");

  birdController.init();

  Serial.println("Initialization complete!");
}

void loop() {
  birdController.update();
}
