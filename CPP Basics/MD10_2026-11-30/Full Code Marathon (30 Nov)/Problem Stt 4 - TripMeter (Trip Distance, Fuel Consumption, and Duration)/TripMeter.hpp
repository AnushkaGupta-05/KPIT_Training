#ifndef TRIPMETER_HPP
#define TRIPMETER_HPP

#include "ITripMeter.hpp"
#include "MyTime.hpp"

class TripMeter : public ITripMeter
{
private:

    static const int MAX_ODOMETER_KM = 50000;
    static const int FUEL_CAPACITY = 60;

    int m_startDistance;
    int m_endDistance;

    int m_startFuel;
    int m_endFuel;

    MyTime m_startTime;
    MyTime m_endTime;

    // Private validation function
    void validate() const;

    // Helper for reading array values safely
    static int readValue(const int arr[], int index);

    // Private default constructor
    TripMeter();

public:

    // Six-parameter constructor
    TripMeter(int startDistance, int endDistance, int startFuel, int endFuel, const MyTime& startTime, const MyTime& endTime);

    // Constructor using two arrays
    TripMeter(const int startReadings[], const int endReadings[]);

    // Overridden functions
    int distanceTravelled() const override;

    int fuelConsumption() const override;

    int tripDuration() const override;

    std::string toString() const override;
};

#endif
