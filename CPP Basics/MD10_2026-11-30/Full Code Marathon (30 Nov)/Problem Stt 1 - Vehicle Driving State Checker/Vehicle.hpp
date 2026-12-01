
#ifndef VEHICLE_HPP
#define VEHICLE_HPP

#include <iostream>

enum class Gear
{
    Neutral = 0,
    Forward = 1,
    Second = 2,
    Third = 3,
    Fourth = 4,
    Reverse = -1
};

class VehicleInfo
{
private:

    double speed;
    Gear currentGear;
    bool parkingBrakeOn;

public:
    // Default constructor
    VehicleInfo();

    // Parameterized constructor
    VehicleInfo(int gear, bool brake);

    // Gear operations
    bool upGear();
    bool downGear();

    // Parking brake operation
    bool setParkingBrake(bool brake);

    // Display function
    void display() const;

    // Getters
    double getSpeed() const;        // Returns the current speed of the vehicle
    int getGear() const;            // Returns the current gear of the vehicle
    bool isParkingBrakeOn() const;  // Returns the status of the parking brake
};

#endif
