
#include <iostream>
#include <stdexcept>
#include "Date.hpp"

using namespace std;

int main()
{
    try
    {
        // 1. Default constructor
        cout << "\n1. DEFAULT CONSTRUCTOR" << endl;

        Date d1;

        cout << "Date: " << d1.toString() << endl;
        cout << "Days elapsed: " << d1.daysElapsed() << endl;


        // 2. Parameterized constructor
        cout << "\n2. PARAMETERIZED CONSTRUCTOR" << endl;

        Date d2(21, 10, 2015);

        cout << "Date: " << d2 << endl;

        Date d3(5, 2, 2024);

        cout << "Date: " << d3 << endl;


        // 3. String constructor
        cout << "\n3. STRING CONSTRUCTOR" << endl;

        Date d4("2015-10-21");

        cout << "Date: " << d4 << endl;


        // 4. Leap year checking
        cout << "\n4. LEAP YEAR CHECKING" << endl;

        Date d5(29, 2, 2024);
        Date d6(1, 3, 1900);
        Date d7(1, 3, 2000);
        Date d8(1, 3, 2027);

        cout << "2024: "
             << (d5.isLeapYear() ? "true" : "false") << endl;

        cout << "1900: "
             << (d6.isLeapYear() ? "true" : "false") << endl;

        cout << "2000: "
             << (d7.isLeapYear() ? "true" : "false") << endl;

        cout << "2027: "
             << (d8.isLeapYear() ? "true" : "false") << endl;


        // 5. Days elapsed
        cout << "\n5. DAYS ELAPSED" << endl;

        Date d9(12, 3, 2024);

        cout << "Date: " << d9 << endl;

        cout << "Days elapsed: "
             << d9.daysElapsed() << endl;


        // 6. Compare two dates using <
        cout << "\n6. DATE COMPARISON" << endl;

        Date d10(21, 4, 2014);
        Date d11(15, 6, 2023);

        if (d10 < d11)
        {
            cout << d10 << " is earlier than " << d11 << endl;
        }
        else
        {
            cout << d11 << " is earlier than " << d10 << endl;
        }


        // 7. Stream insertion operator
        cout << "\n7. STREAM INSERTION OPERATOR" << endl;

        Date d12(5, 2, 2024);
        Date d13(21, 10, 2015);

        cout << "First date: " << d12
             << ", Second date: " << d13 << endl;


        // 8. Invalid numeric dates
        cout << "\n8. INVALID NUMERIC DATES" << endl;

        try
        {
            Date invalid1(31, 4, 2024);
        }
        catch (const invalid_argument& e)
        {
            cout << "Error: " << e.what() << endl;
        }

        try
        {
            Date invalid2(0, 12, 2024);
        }
        catch (const invalid_argument& e)
        {
            cout << "Error: " << e.what() << endl;
        }

        try
        {
            Date invalid3(1, 1, 10000);
        }
        catch (const invalid_argument& e)
        {
            cout << "Error: " << e.what() << endl;
        }

        // Valid boundary dates
        Date valid1(1, 1, 1);
        Date valid2(31, 12, 9999);

        cout << "Valid boundary dates: "
             << valid1 << " and " << valid2 << endl;


        // 9. Invalid string dates
        cout << "\n9. INVALID STRING DATES" << endl;

        try
        {
            Date invalid4("01-02-2024");
        }
        catch (const invalid_argument& e)
        {
            cout << "Error: " << e.what() << endl;
        }

        try
        {
            Date invalid5("2024-02-30");
        }
        catch (const invalid_argument& e)
        {
            cout << "Error: " << e.what() << endl;
        }

        try
        {
            Date invalid6("aaaa-02-01");
        }
        catch (const invalid_argument& e)
        {
            cout << "Error: " << e.what() << endl;
        }


        // 10. Current local date
        cout << "\n10. TODAY FUNCTION" << endl;

        Date currentDate = Date::today();

        cout << "Today's date: " << currentDate << endl;

        cout << "Days elapsed: "
             << currentDate.daysElapsed() << endl;


        // 11. Check comparisons
        cout << "\n11. COMPARISON TEST" << endl;

        Date a(21, 10, 2015);
        Date b(24, 2, 2024);
        Date c(15, 6, 2023);

        cout << boolalpha;

        cout << "a < b: " << (a < b) << endl;
        cout << "b < c: " << (b < c) << endl;
        cout << "c < a: " << (c < a) << endl;
    }
    catch (const exception& e)
    {
        cout << "Exception: " << e.what() << endl;
    }

    return 0;
}
