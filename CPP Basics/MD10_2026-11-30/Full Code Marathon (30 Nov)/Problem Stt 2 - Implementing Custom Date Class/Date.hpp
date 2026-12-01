
#ifndef DATE_HPP
#define DATE_HPP

#include <iostream>
#include <string>

class Date
{
private:
    int m_date;
    int m_month;
    int m_year;

public:
    // Default constructor
    Date();

    // Parameterized constructor
    Date(int day, int month, int year);

    // String constructor
    explicit Date(const std::string& date);

    // Check leap year
    bool isLeapYear() const;

    // Calculate elapsed days
    int daysElapsed() const;

    // Convert date into string
    std::string toString() const;

    // Overload less than operator
    bool operator<(const Date& other) const;

    // Overload stream insertion operator
    friend std::ostream& operator<<(std::ostream& out, const Date& date);

    // Static function to get today's date
    static Date today();
};

#endif
