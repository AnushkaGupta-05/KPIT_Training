#include "TripMeter.hpp"

#include <stdexcept>
#include <sstream>

// Definition of static constants
const int TripMeter::MAX_ODOMETER_KM;
const int TripMeter::FUEL_CAPACITY;


// 1. Six-parameter constructor
TripMeter::TripMeter(int startDistance, int endDistance, int startFuel, int endFuel, 
                     const MyTime& startTime, const MyTime& endTime)

    : m_startDistance(startDistance), m_endDistance(endDistance), m_startFuel(startFuel), m_endFuel(endFuel),
      m_startTime(startTime), m_endTime(endTime)
{
    validate();
}


// 2. Helper function for safely reading array values
int TripMeter::readValue(const int arr[], int index)
{
    if (arr == nullptr)
    {
        throw std::invalid_argument("Array cannot be null.");
    }

    return arr[index];
}


// 3. Constructor using two arrays
TripMeter::TripMeter(const int startReadings[],
                     const int endReadings[])

    : TripMeter(readValue(startReadings, 0), readValue(endReadings, 0),
                readValue(startReadings, 1), readValue(endReadings, 1),
        MyTime(readValue(startReadings, 2), readValue(startReadings, 3)),
        MyTime(readValue(endReadings, 2), readValue(endReadings, 3)))
{
}

// 4. Validation function
void TripMeter::validate() const
{
    // Validate odometer readings
    if (m_startDistance < 0 || m_startDistance > MAX_ODOMETER_KM || m_endDistance < 0 || m_endDistance > MAX_ODOMETER_KM)
    {
        throw std::invalid_argument(
            "Invalid odometer reading."
        );
    }

    // End distance cannot be less than start distance
    if (m_endDistance < m_startDistance)
    {
        throw std::invalid_argument("End distance cannot be less than start distance.");
    }

    // Validate fuel readings
    if (m_startFuel < 0 ||
        m_startFuel > FUEL_CAPACITY ||
        m_endFuel < 0 ||
        m_endFuel > FUEL_CAPACITY)
    {
        throw std::invalid_argument("Invalid fuel reading.");
    }

    // End fuel cannot be greater than start fuel
    if (m_endFuel > m_startFuel)
    {
        throw std::invalid_argument("End fuel cannot be greater than start fuel.");
    }

    // Validate trip time
    if (m_endTime.totalMinutes() <
        m_startTime.totalMinutes())
    {
        throw std::invalid_argument("End time cannot be earlier than start time.");
    }
}


// 5. Calculate distance travelled
int TripMeter::distanceTravelled() const
{
    return m_endDistance - m_startDistance;
}


// 6. Calculate fuel consumption
int TripMeter::fuelConsumption() const
{
    return m_startFuel - m_endFuel;
}


// 7. Calculate trip duration
int TripMeter::tripDuration() const
{
    return m_endTime.totalMinutes() - m_startTime.totalMinutes();
}


// 8. Display all trip information
std::string TripMeter::toString() const
{
    std::ostringstream out;

    out << "Start Distance: " << m_startDistance << " km\n";

    out << "End Distance: " << m_endDistance << " km\n";

    out << "Distance Travelled: " << distanceTravelled() << " km\n";

    out << "Start Fuel: " << m_startFuel << " litres\n";

    out << "End Fuel: " << m_endFuel << " litres\n";

    out << "Fuel Consumed: " << fuelConsumption() << " litres\n";

    out << "Start Time: " << m_startTime.toString() << "\n";

    out << "End Time: " << m_endTime.toString() << "\n";

    out << "Trip Duration: " << tripDuration() / 60 << " hours " << tripDuration() % 60 << " minutes";

    return out.str();
}
