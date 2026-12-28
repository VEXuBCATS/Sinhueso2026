#include "subsystems/WristSubsystem.hpp"

#include "constants.h"
#include "robotConfigs.h"

void WristSubsystem::initialize() {
    wrist.set_brake_mode(pros::E_MOTOR_BRAKE_HOLD);
    wrist.tare_position();
    moveTo0();
}

void WristSubsystem::moveTo0() {
    flipped_ = false;
    wrist.move_absolute(static_cast<double>(WRIST_0_POSITION), WRIST_RPM);
}

void WristSubsystem::moveTo180() {
    flipped_ = true;
    wrist.move_absolute(static_cast<double>(WRIST_180_POSITION), WRIST_RPM);
}

void WristSubsystem::toggle() {
    if (flipped_) {
        moveTo0();
    } else {
        moveTo180();
    }
}

double WristSubsystem::getPosition() const {
    return wrist.get_position();
}
