#ifndef VEHICLE_HPP
#define VEHICLE_HPP

#include <iostream>

enum class Gear
{
    Neutral,
    Forward,
    Reverse
};

class VehicleInfo
{
private:
    double m_speed;
    Gear m_gear;
    bool m_parkingBrake;

    // Static variable to count objects
    static int objectCount;

    // Validation function
    static void validate(double speed, Gear gear, bool brake);

public:
    // Default constructor
    VehicleInfo();

    // Parameterized constructor
    VehicleInfo(double speed, Gear gear, bool brake);

    // Update all inputs
    void update(double speed, Gear gear, bool brake);

    // Display function
    void display() const;

    // Getters
    double getSpeed() const;
    Gear getGear() const;
    bool isParkingBrakeOn() const;

    // Static getter
    static int getObjectCount();
};

#endif
