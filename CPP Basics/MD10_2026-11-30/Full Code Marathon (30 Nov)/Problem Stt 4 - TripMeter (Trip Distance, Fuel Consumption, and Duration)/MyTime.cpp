#include "MyTime.hpp"
#include <stdexcept>
#include <sstream>
#include <iomanip>

MyTime::MyTime(int hours, int minutes)
{
    // Validate hours and minutes
    if (hours < 0 || hours > 23 || minutes < 0 || minutes > 59)
    {
        throw std::invalid_argument("Invalid time.");
    }

    m_hours = hours;
    m_minutes = minutes;
}

// Return hours
int MyTime::getHours() const
{
    return m_hours;
}

// Return minutes
int MyTime::getMinutes() const
{
    return m_minutes;
}

// Convert hours and minutes into total minutes
int MyTime::totalMinutes() const
{
    return m_hours * 60 + m_minutes;
}

// Convert time into HH:MM format
std::string MyTime::toString() const
{
    std::ostringstream out;

    out << std::setfill('0')
        << std::setw(2) << m_hours
        << ":"
        << std::setw(2) << m_minutes;

    return out.str();
}
