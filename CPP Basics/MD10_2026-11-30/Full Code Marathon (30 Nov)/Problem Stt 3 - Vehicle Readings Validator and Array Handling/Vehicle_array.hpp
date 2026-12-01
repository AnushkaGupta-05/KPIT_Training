
#ifndef VEHICLE_ARRAY_HPP
#define VEHICLE_ARRAY_HPP

#include "Vehicle.hpp"

// Calculate average speed
double averageSpeed(const VehicleInfo arr[], int n);

// Count vehicles with a particular gear
int countByGear(const VehicleInfo arr[], int n, Gear gear);

// Count vehicles with parking brake OFF
int countBrakeOff(const VehicleInfo arr[], int n);

#endif
