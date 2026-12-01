#include <iostream>
#include <stdexcept>

#include "MyTime.hpp"
#include "ITripMeter.hpp"
#include "TripMeter.hpp"

using namespace std;

int main()
{
    try
    {
        cout << "\n===== SIX PARAMETER CONSTRUCTOR =====\n";

        MyTime startTime(10, 0);
        MyTime endTime(11, 0);

        TripMeter trip1( 1000, 1060, 50, 46, startTime, endTime);

        cout << trip1.toString() << endl;


        cout << "\n===== ARRAY CONSTRUCTOR =====\n";

        int startReadings[4] =
        {
            2000,  // Distance
            40,    // Fuel
            9,     // Hours
            30     // Minutes
        };

        int endReadings[4] =
        {
            2050,  // Distance
            35,    // Fuel
            10,    // Hours
            0      // Minutes
        };

        TripMeter trip2(startReadings, endReadings);

        cout << trip2.toString() << endl;


        cout << "\n===== RUNTIME POLYMORPHISM =====\n";

        ITripMeter* ptr;

        ptr = &trip1;

        cout << "\nTrip 1 through base pointer:\n";

        cout << "Distance: "
             << ptr->distanceTravelled() << " km\n";

        cout << "Fuel: "
             << ptr->fuelConsumption() << " litres\n";

        cout << "Duration: "
             << ptr->tripDuration() << " minutes\n";

        cout << ptr->toString() << endl;


        ptr = &trip2;

        cout << "\nTrip 2 through base pointer:\n";

        cout << "Distance: "
             << ptr->distanceTravelled() << " km\n";

        cout << "Fuel: "
             << ptr->fuelConsumption() << " litres\n";

        cout << "Duration: "
             << ptr->tripDuration() << " minutes\n";

        cout << ptr->toString() << endl;


        cout << "\n===== BOUNDARY VALUES =====\n";

        MyTime t1(0, 0);
        MyTime t2(23, 59);

        TripMeter trip3( 0, 50000, 60, 0, t1, t2);

        cout << trip3.toString() << endl;


        cout << "\n===== INVALID ODOMETER =====\n";

        try
        {
            TripMeter invalidTrip(1060, 1000, 50, 46, startTime, endTime);
        }
        catch (const invalid_argument& e)
        {
            cout << "Error: " << e.what() << endl;
        }


        cout << "\n===== INVALID FUEL =====\n";

        try
        {
            TripMeter invalidTrip( 1000, 1060, 50, 55, startTime, endTime);
        }
        catch (const invalid_argument& e)
        {
            cout << "Error: " << e.what() << endl;
        }


        cout << "\n===== INVALID TIME =====\n";

        try
        {
            MyTime wrongStart(11, 0);
            MyTime wrongEnd(10, 0);

            TripMeter invalidTrip(
                1000,
                1060,
                50,
                46,
                wrongStart,
                wrongEnd
            );
        }
        catch (const invalid_argument& e)
        {
            cout << "Error: " << e.what() << endl;
        }


        cout << "\n===== NEGATIVE READING =====\n";

        try
        {
            TripMeter invalidTrip(-10, 100, 50, 40, startTime, endTime);
        }
        catch (const invalid_argument& e)
        {
            cout << "Error: " << e.what() << endl;
        }


        cout << "\n===== FUEL CAPACITY ERROR =====\n";

        try
        {
            TripMeter invalidTrip(1000, 1060, 65, 40, startTime, endTime);
        }
        catch (const invalid_argument& e)
        {
            cout << "Error: " << e.what() << endl;
        }


        cout << "\n===== INVALID ARRAY INPUT =====\n";

        try
        {
            int invalidStart[4] =
            {
                1000, 50, 10, 0
            };

            int invalidEnd[4] =
            {
                1060, 55, 11, 0
            };

            TripMeter invalidTrip(
                invalidStart,
                invalidEnd
            );
        }
        catch (const invalid_argument& e)
        {
            cout << "Error: " << e.what() << endl;
        }

    }
    catch (const exception& e)
    {
        cout << "Exception: " << e.what() << endl;
    }

    return 0;
}
