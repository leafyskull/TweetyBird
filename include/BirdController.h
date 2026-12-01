// BirdController.h: Defines the public interface and internal data of the controller.

#pragma once

#include "BirdState.h"

class BirdController{
    public:
        void init(); // Initialize the controller
        void update(); // Evaluate the current state

        BirdState getState() const; // Expose the current state

    private:
        BirdState currentState = BirdState::IDLE;

        unsigned long stateStartTime = 0; // Tracks when the current state began
        unsigned long stateDuration = 0; // Tracks how long the current state should last

        void transitionTo(BirdState newState); // Handles entering a new state
};
