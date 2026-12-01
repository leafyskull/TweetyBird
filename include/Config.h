// Config.h: Holds configurable values.

#pragma once

namespace Config{

    // `constexpr` requires values to be known during compilation 
    // rather than delayed until runtime.
    
    constexpr unsigned long IDLE_MIN_MS = 3000;
    constexpr unsigned long IDLE_MAX_MS = 8000;

    constexpr unsigned long LOOK_DURATION_MS = 2000;
    constexpr unsigned long CHIRP_DURATION_MS = 1000;
};