// BirdController.cpp: The logic for the BirdController.

#include <Arduino.h>
#include "BirdController.h"
#include "Config.h"

void BirdController::init(){
    transitionTo(BirdState::IDLE);
}

void BirdController::update(){
    unsigned long elapsed = millis() - stateStartTime;

    if (elapsed < stateDuration)
        return;

    switch (currentState){
        case BirdState::IDLE:
            if (random(0, 2) == 0)
                transitionTo(BirdState::LOOKING_AROUND);
            else
                transitionTo(BirdState::CHIRPING);
            break;

        case BirdState::LOOKING_AROUND:
        case BirdState::CHIRPING:
            transitionTo(BirdState::IDLE);
            break;
    }
}

void BirdController::transitionTo(BirdState newState){
    currentState = newState;
    stateStartTime = millis();

    switch (currentState){
        case BirdState::IDLE:
            stateDuration = random(
                Config::IDLE_MIN_MS,
                Config::IDLE_MAX_MS + 1
            );

            Serial.println('[Bird] Idle');
            break;

        case BirdState::LOOKING_AROUND:
            stateDuration = Config::LOOK_DURATION_MS;
            Serial.println("[Bird] looking around");
            break;

        case BirdState::CHIRPING:
            stateDuration = Config::CHIRP_DURATION_MS;
            Serial.println("[Bird] chirping");
            break;
    }
}

BirdState BirdController::getState() const {
    return currentState;
}