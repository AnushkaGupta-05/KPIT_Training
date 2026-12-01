#ifndef ITRIPMETER_HPP
#define ITRIPMETER_HPP

#include <string>

class ITripMeter
{
public:

    // Pure virtual functions
    virtual int distanceTravelled() const = 0;

    virtual int fuelConsumption() const = 0;

    virtual int tripDuration() const = 0;

    virtual std::string toString() const = 0;

    // Virtual destructor
    virtual ~ITripMeter()
    {
    }
};

#endif
