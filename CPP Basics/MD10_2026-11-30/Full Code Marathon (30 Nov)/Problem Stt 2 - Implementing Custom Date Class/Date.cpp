#include "Date.hpp"

#include <iostream>
#include <iomanip>
#include <sstream>
#include <stdexcept>
#include <ctime>
#include <cctype>

// Helper function to check leap year
bool checkLeapYear(int year)
{
    return (year % 400 == 0) || (year % 4 == 0 && year % 100 != 0);
}

// Helper function to get days in a month
int getDaysInMonth(int month, int year)
{
    int days[] = {
        31, 28, 31, 30, 31, 30,
        31, 31, 30, 31, 30, 31
    };

    if (month == 2 && checkLeapYear(year))
    {
        return 29;
    }

    return days[month - 1];
}

// Helper function to validate date
bool isValidDate(int day, int month, int year)
{
    if (year < 1 || year > 9999)
        return false;

    if (month < 1 || month > 12)
        return false;

    if (day < 1 || day > getDaysInMonth(month, year))
        return false;

    return true;
}

// Default constructor
Date::Date()
{
    m_date = 1;
    m_month = 1;
    m_year = 1970;
}

// Parameterized constructor
Date::Date(int day, int month, int year)
{
    if (!isValidDate(day, month, year))
    {
        throw std::invalid_argument("Invalid date!");
    }

    m_date = day;
    m_month = month;
    m_year = year;
}

// String constructor
Date::Date(const std::string& date)
{
    // Check exact format YYYY-MM-DD
    if (date.length() != 10 ||
        date[4] != '-' || date[7] != '-')
    {
        throw std::invalid_argument(
            "Invalid date format! Use YYYY-MM-DD."
        );
    }

    // Check that all other characters are digits
    for (int i = 0; i < 10; i++)
    {
        if (i == 4 || i == 7)
            continue;

        if (!std::isdigit(static_cast<unsigned char>(date[i])))
        {
            throw std::invalid_argument(
                "Date must contain only digits and hyphens."
            );
        }
    }

    int year = std::stoi(date.substr(0, 4));
    int month = std::stoi(date.substr(5, 2));
    int day = std::stoi(date.substr(8, 2));

    if (!isValidDate(day, month, year))
    {
        throw std::invalid_argument("Invalid calendar date!");
    }

    m_date = day;
    m_month = month;
    m_year = year;
}

// Check leap year
bool Date::isLeapYear() const
{
    return checkLeapYear(m_year);
}

// Calculate elapsed days from January 1
int Date::daysElapsed() const
{
    int totalDays = 0;

    // Add days of previous months
    for (int i = 1; i < m_month; i++)
    {
        totalDays += getDaysInMonth(i, m_year);
    }

    // Add completed days in current month
    totalDays += m_date - 1;

    return totalDays;
}

// Convert date into DD/MM/YYYY format
std::string Date::toString() const
{
    std::ostringstream out;

    out << std::setfill('0')
        << std::setw(2) << m_date << "/"
        << std::setw(2) << m_month << "/"
        << std::setw(4) << m_year;

    return out.str();
}

// Overload less than operator
bool Date::operator<(const Date& other) const
{
    if (m_year < other.m_year)
        return true;

    if (m_year > other.m_year)
        return false;

    if (m_month < other.m_month)
        return true;

    if (m_month > other.m_month)
        return false;

    return m_date < other.m_date;
}

// Overload stream insertion operator
std::ostream& operator<<(std::ostream& out,
                         const Date& date)
{
    out << date.toString();

    return out;
}

// Static function to get current local date
Date Date::today()
{
    std::time_t currentTime = std::time(NULL);

    std::tm* localTime = std::localtime(&currentTime);

    if (localTime == NULL)
    {
        throw std::runtime_error(
            "Unable to get current local date."
        );
    }

    int day = localTime->tm_mday;
    int month = localTime->tm_mon + 1;
    int year = localTime->tm_year + 1900;

    return Date(day, month, year);
}
