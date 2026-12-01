#include <iostream>
#include <stdexcept>
#include "Vehicle.hpp"
#include "vehicle_array.hpp"

using namespace std;

int main()
{
    try
    {
        // 1. Default constructor
        cout << "\n1. DEFAULT CONSTRUCTOR" << endl;

        VehicleInfo v1;

        v1.display();


        // 2. Parameterized constructor
        cout << "\n2. PARAMETERIZED CONSTRUCTOR" << endl;

        VehicleInfo v2(40, Gear::Forward, false);

        v2.display();


        // 3. Update function
        cout << "\n3. UPDATE FUNCTION" << endl;

        v2.update(60, Gear::Reverse, false);

        v2.display();


        // 4. Getters
        cout << "\n4. GETTER FUNCTIONS" << endl;

        cout << "Speed: "
             << v2.getSpeed() << endl;

        cout << "Parking Brake: "
             << (v2.isParkingBrakeOn() ? "On" : "Off")
             << endl;


        // 5. Array of VehicleInfo objects
        cout << "\n5. ARRAY OF OBJECTS" << endl;

        const int N = 4;

        VehicleInfo vehicles[N] =
        {
            VehicleInfo(0, Gear::Neutral, true),
            VehicleInfo(40, Gear::Forward, false),
            VehicleInfo(0, Gear::Forward, false),
            VehicleInfo(5, Gear::Reverse, false)
        };

        for (int i = 0; i < N; i++)
        {
            cout << "\nVehicle " << i + 1 << endl;
            vehicles[i].display();
        }


        // 6. Average speed
        cout << "\n6. AVERAGE SPEED" << endl;

        cout << "Average Speed: "
             << averageSpeed(vehicles, N)
             << " km/h" << endl;


        // 7. Count by gear
        cout << "\n7. COUNT BY GEAR" << endl;

        cout << "Neutral: "
             << countByGear(vehicles, N, Gear::Neutral)
             << endl;

        cout << "Forward: "
             << countByGear(vehicles, N, Gear::Forward)
             << endl;

        cout << "Reverse: "
             << countByGear(vehicles, N, Gear::Reverse)
             << endl;


        // 8. Count parking brake OFF
        cout << "\n8. COUNT BRAKE OFF" << endl;

        cout << "Vehicles with brake OFF: "
             << countBrakeOff(vehicles, N)
             << endl;


        // 9. Invalid readings
        cout << "\n9. INVALID READINGS" << endl;

        try
        {
            VehicleInfo invalid1(10, Gear::Forward, true);
        }
        catch (const invalid_argument& e)
        {
            cout << "Error: " << e.what() << endl;
        }

        try
        {
            VehicleInfo invalid2(10, Gear::Neutral, false);
        }
        catch (const invalid_argument& e)
        {
            cout << "Error: " << e.what() << endl;
        }

        try
        {
            VehicleInfo invalid3(-5, Gear::Forward, false);
        }
        catch (const invalid_argument& e)
        {
            cout << "Error: " << e.what() << endl;
        }

        try
        {
            VehicleInfo invalid4(350, Gear::Reverse, false);
        }
        catch (const invalid_argument& e)
        {
            cout << "Error: " << e.what() << endl;
        }


        // 10. Invalid update
        cout << "\n10. INVALID UPDATE" << endl;

        try
        {
            v2.update(350, Gear::Forward, false);
        }
        catch (const invalid_argument& e)
        {
            cout << "Error: " << e.what() << endl;

            cout << "Previous values remain unchanged:" << endl;
            v2.display();
        }


        // 11. Invalid array size
        cout << "\n11. INVALID ARRAY SIZE" << endl;

        try
        {
            averageSpeed(vehicles, 0);
        }
        catch (const invalid_argument& e)
        {
            cout << "Error: " << e.what() << endl;
        }


        // 12. Static object count
        cout << "\n12. OBJECT COUNT" << endl;

        cout << "Total objects created: "
             << VehicleInfo::getObjectCount()
             << endl;

        // 13. Dynamic object
        cout << "\n13. DYNAMIC OBJECT" << endl;

        VehicleInfo* ptr =
            new VehicleInfo(40, Gear::Forward, false);

        ptr->display();

        delete ptr;
        ptr = nullptr;

        cout << "Dynamic object deleted successfully." << endl;

    }
    catch (const exception& e)
    {
        cout << "Exception: " << e.what() << endl;
    }

    return 0;
}
