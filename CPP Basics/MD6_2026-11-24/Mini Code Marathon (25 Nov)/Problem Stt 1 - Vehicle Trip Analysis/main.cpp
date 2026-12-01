#include <iostream>
#include "VehicleTrip.hpp"

using namespace std;

int main()
{
    VehicleTrip trip1(101, 100.0, 10.0, 50.0);
    VehicleTrip trip2(102, 50.0);
    VehicleTrip trip3;
    VehicleTrip trip8(108, 50, 0, 0);
    VehicleTrip trip9;

    cout << "                                     \n";
    cout << "-------------------------------------\n";
    cout << "       VEHICLE TRIP ANALYSIS         \n";
    cout << "-------------------------------------\n";

    cout << "\nTrip 1\n";
    if (trip1.isValid()) {
        trip1.displayInfo();
    } else {
        cout << "Invalid trip detail.\n";
    }

    cout << "\nTrip 2\n";
    if (trip2.isValid()) {
        trip2.displayInfo();
    } else {
        cout << "Invalid trip details.\n";
    }

    cout << "\nTrip 3 (Default Constructor)\n";
    if (trip3.isValid()) {
        trip3.displayInfo();
    } else {
        cout << "Invalid trip details.\n";
    }


trip8.displayInfo();

trip9.displayInfo();


    // rejecting zero distance.

    VehicleTrip invalidTrip(103, 0.0, 0.0, 0.0);
    cout << "\nInvalid Trip Test\n";
    if (!invalidTrip.isValid()) {
        cout << "Input rejected.\n";
    }

    return 0;
}
