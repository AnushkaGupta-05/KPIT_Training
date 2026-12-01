#include "Vehicle.hpp"
#include <stdexcept>
#include <cmath>

// Initialize static variable
int VehicleInfo::objectCount = 0;

// Validation function
void VehicleInfo::validate(double speed, Gear gear, bool brake)
{
    // Check finite speed
    if (!std::isfinite(speed))
    {
        throw std::invalid_argument("Speed must be finite.");
    }

    // Check speed range
    if (speed < 0 || speed > 300)
    {
        throw std::invalid_argument(
            "Speed must be between 0 and 300."
        );
    }

    // Check valid gear
    if (gear != Gear::Neutral && gear != Gear::Forward && gear != Gear::Reverse)
    {
        throw std::invalid_argument("Invalid gear.");
    }

    // Speed cannot be positive with parking brake ON
    if (speed > 0 && brake == true)
    {
        throw std::invalid_argument(
            "Parking brake cannot be ON while moving."
        );
    }

    // Speed cannot be positive with Neutral gear
    if (speed > 0 && gear == Gear::Neutral)
    {
        throw std::invalid_argument(
            "Vehicle cannot move in Neutral gear."
        );
    }
}

// Default constructor
VehicleInfo::VehicleInfo()
{
    m_speed = 0;
    m_gear = Gear::Neutral;
    m_parkingBrake = true;

    objectCount++;
}

// Parameterized constructor
VehicleInfo::VehicleInfo(double speed, Gear gear, bool brake)
{
    // Validate before storing values
    validate(speed, gear, brake);

    m_speed = speed;
    m_gear = gear;
    m_parkingBrake = brake;

    objectCount++;
}

// Update function
void VehicleInfo::update(double speed, Gear gear, bool brake)
{
    // Validate all values first
    validate(speed, gear, brake);

    // Update only if all values are valid
    m_speed = speed;
    m_gear = gear;
    m_parkingBrake = brake;
}

// Display function
void VehicleInfo::display() const
{
    std::cout << "\n------ Vehicle Details ------" << std::endl;

    std::cout << "Speed: "
              << m_speed << " km/h" << std::endl;

    std::cout << "Gear: ";

    if (m_gear == Gear::Neutral)
        std::cout << "Neutral" << std::endl;

    else if (m_gear == Gear::Forward)
        std::cout << "Forward" << std::endl;

    else
        std::cout << "Reverse" << std::endl;

    std::cout << "Parking Brake: "
              << (m_parkingBrake ? "On" : "Off")
              << std::endl;

    std::cout << "-----------------------------" << std::endl;
}

// Speed getter
double VehicleInfo::getSpeed() const
{
    return m_speed;
}

// Gear getter
Gear VehicleInfo::getGear() const
{
    return m_gear;
}

// Parking brake getter
bool VehicleInfo::isParkingBrakeOn() const
{
    return m_parkingBrake;
}

// Static getter
int VehicleInfo::getObjectCount()
{
    return objectCount;
}
