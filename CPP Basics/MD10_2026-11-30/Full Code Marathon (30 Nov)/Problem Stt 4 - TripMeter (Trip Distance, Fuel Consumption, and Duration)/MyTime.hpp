#ifndef MYTIME_HPP
#define MYTIME_HPP

#include <string>

class MyTime
{
private:
    int m_hours;
    int m_minutes;

public:
    // Parameterized constructor
    MyTime(int hours, int minutes);

    // Getter functions
    int getHours() const;
    int getMinutes() const;

    // Convert time into total minutes
    int totalMinutes() const;

    // Convert time into string
    std::string toString() const;
};

#endif
