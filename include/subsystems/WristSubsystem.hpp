#pragma once

#include "command/Subsystem.hpp"

// Muñeca (motor): gira la garra entre 0° y 180°.
class WristSubsystem : public cmd::Subsystem {
public:
    // Freno hold, toma la posición actual como cero y va a WRIST_0_POSITION.
    void initialize();

    void moveTo0();
    void moveTo180();
    void toggle();

    bool isFlipped() const { return flipped_; }
    double getPosition() const;

private:
    bool flipped_ = false;
};
