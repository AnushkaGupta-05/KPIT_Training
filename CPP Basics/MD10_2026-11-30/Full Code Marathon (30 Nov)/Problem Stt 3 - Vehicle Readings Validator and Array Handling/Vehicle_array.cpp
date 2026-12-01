#include "vehicle_array.hpp"
#include <stdexcept>

// Validate array and size
void validateArray(const VehicleInfo arr[], int n)
{
    if (arr == nullptr || n <= 0)
    {
        throw std::invalid_argument("Invalid array or array size.");
    }
}

// Calculate average speed
double averageSpeed(const VehicleInfo arr[], int n)
{
    validateArray(arr, n);

    double total = 0;

    for (int i = 0; i < n; i++)
    {
        total += arr[i].getSpeed();
    }

    return total / n;
}

// Count vehicles by gear
int countByGear(const VehicleInfo arr[], int n, Gear gear)
{
    validateArray(arr, n);

    if (gear != Gear::Neutral && gear != Gear::Forward && gear != Gear::Reverse)
    {
        throw std::invalid_argument("Invalid gear.");
    }

    int count = 0;

    for (int i = 0; i < n; i++)
    {
        if (arr[i].getGear() == gear)
        {
            count++;
        }
    }

    return count;
}

// Count vehicles with parking brake OFF
int countBrakeOff(const VehicleInfo arr[], int n)
{
    validateArray(arr, n);

    int count = 0;

    for (int i = 0; i < n; i++)
    {
        if (arr[i].isParkingBrakeOn() == false)
        {
            count++;
        }
    }

    return count;
}
