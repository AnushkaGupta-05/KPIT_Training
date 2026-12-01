
#include "Vehicle.hpp"
#include <stdexcept>

// Default constructor
VehicleInfo::VehicleInfo()
{
    speed = 0;
    currentGear = Gear::Neutral;
    parkingBrakeOn = true;
}

// Parameterized constructor
VehicleInfo::VehicleInfo(int gear, bool brake)
{
    // Validate gear range
    if (gear < 0 || gear > 4)
    {
        throw std::invalid_argument("Invalid gear! Gear must be between 0 and 4.");
    }

    // Parking brake cannot be ON while moving
    if (gear > 0 && brake == true)
    {
        throw std::invalid_argument(
            "Invalid request! Parking brake cannot be ON while moving."
        );
    }

    currentGear = static_cast<Gear>(gear);
    parkingBrakeOn = brake;
    speed = gear * 20;
}

// Gear up
bool VehicleInfo::upGear()
{
    int gear = static_cast<int>(currentGear);

    if (parkingBrakeOn)
    {
        throw std::invalid_argument(
            "Cannot change gear! Parking brake is ON."
        );
    }

    if (gear >= 4)
    {
        throw std::invalid_argument(
            "Cannot increase gear! Maximum gear is 4."
        );
    }

    gear++;

    currentGear = static_cast<Gear>(gear);
    speed = gear * 20;

    return true;
}

// Gear down
bool VehicleInfo::downGear()
{
    int gear = static_cast<int>(currentGear);

    if (parkingBrakeOn)
    {
        throw std::invalid_argument(
            "Cannot change gear! Parking brake is ON."
        );
    }

    if (gear <= 0)
    {
        throw std::invalid_argument(
            "Cannot decrease gear! Minimum gear is 0."
        );
    }

    gear--;

    currentGear = static_cast<Gear>(gear);
    speed = gear * 20;

    return true;
}

// Set parking brake
bool VehicleInfo::setParkingBrake(bool brake)
{
    int gear = static_cast<int>(currentGear);

    if (brake == true && gear > 0)
    {
        throw std::invalid_argument(
            "Cannot apply parking brake while vehicle is moving."
        );
    }

    parkingBrakeOn = brake;

    return true;
}

// Display vehicle status
void VehicleInfo::display() const
{
    std::cout << "\n----------------------------" << std::endl;
    std::cout << "\n       Vehicle Status       " << std::endl;
    std::cout << "\n----------------------------" << std::endl;

    std::cout << "Gear: "
              << static_cast<int>(currentGear) << std::endl;

    std::cout << "Speed: "
              << speed << " km/h" << std::endl;

    std::cout << "Parking Brake: "
              << (parkingBrakeOn ? "On" : "Off") << std::endl;

    std::cout << "------------------------------" << std::endl;
}

// Speed getter
double VehicleInfo::getSpeed() const
{
    return speed;
}

// Gear getter
int VehicleInfo::getGear() const
{
    return static_cast<int>(currentGear);
}

// Parking brake getter
bool VehicleInfo::isParkingBrakeOn() const
{
    return parkingBrakeOn;
}
