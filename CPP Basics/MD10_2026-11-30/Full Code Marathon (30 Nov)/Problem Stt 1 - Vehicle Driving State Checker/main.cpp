#include <iostream>
#include "Vehicle.hpp"
#include <stdexcept>

using namespace std;

int main()
{
    try
    {
        // 1. Default constructor
        cout << "\n1. DEFAULT CONSTRUCTOR" << endl;

        VehicleInfo vehicle1;

        vehicle1.display();


        // 2. Parameterized constructor
        cout << "\n2. PARAMETERIZED CONSTRUCTOR" << endl;

        VehicleInfo vehicle2(3, false);

        vehicle2.display();


        // 3. Release parking brake
        cout << "\n3. RELEASE PARKING BRAKE" << endl;

        vehicle1.setParkingBrake(false);

        vehicle1.display();


        // 4. Gear up and gear down
        cout << "\n4. GEAR UP AND GEAR DOWN" << endl;

        vehicle1.upGear();
        vehicle1.display();

        vehicle1.upGear();
        vehicle1.display();

        vehicle1.downGear();
        vehicle1.display();


        // 5. Getters
        cout << "\n5. GETTER FUNCTIONS" << endl;

        cout << "Current Gear: "
             << vehicle1.getGear() << endl;

        cout << "Current Speed: "
             << vehicle1.getSpeed() << " km/h" << endl;

        cout << "Parking Brake: "
             << (vehicle1.isParkingBrakeOn() ? "On" : "Off")
             << endl;


        // 6. Shift through all gears
        cout << "\n6. SHIFT THROUGH ALL GEARS" << endl;

        VehicleInfo vehicle3(0, false);

        for (int i = 0; i < 4; i++)
        {
            vehicle3.upGear();
            vehicle3.display();
        }


        // 7. Invalid request: Gear up at gear 4
        cout << "\n7. INVALID REQUEST" << endl;

        try
        {
            vehicle3.upGear();
        }
        catch (const invalid_argument& e)
        {
            cout << "Error: " << e.what() << endl;
            vehicle3.display();
        }


        // 8. Invalid request: Gear down at gear 0
        cout << "\n8. GEAR DOWN AT ZERO" << endl;

        VehicleInfo vehicle4(0, false);

        try
        {
            vehicle4.downGear();
        }
        catch (const invalid_argument& e)
        {
            cout << "Error: " << e.what() << endl;
            vehicle4.display();
        }


        // 9. Apply brake while moving
        cout << "\n9. APPLY BRAKE WHILE MOVING" << endl;

        try
        {
            vehicle3.setParkingBrake(true);
        }
        catch (const invalid_argument& e)
        {
            cout << "Error: " << e.what() << endl;
            vehicle3.display();
        }


        // 10. Apply brake after stopping
        cout << "\n10. APPLY BRAKE AFTER STOPPING" << endl;

        while (vehicle3.getGear() > 0)
        {
            vehicle3.downGear();
        }

        vehicle3.setParkingBrake(true);

        vehicle3.display();


        // 11. Invalid constructor inputs
        cout << "\n11. INVALID CONSTRUCTOR INPUTS" << endl;

        try
        {
            VehicleInfo invalid1(5, false);
        }
        catch (const invalid_argument& e)
        {
            cout << "Error: " << e.what() << endl;
        }

        try
        {
            VehicleInfo invalid2(-1, false);
        }
        catch (const invalid_argument& e)
        {
            cout << "Error: " << e.what() << endl;
        }

        try
        {
            VehicleInfo invalid3(2, true);
        }
        catch (const invalid_argument& e)
        {
            cout << "Error: " << e.what() << endl;
        }


        // 12. Dynamic object creation
        cout << "\n12. DYNAMIC OBJECT CREATION" << endl;

        VehicleInfo* ptr = new VehicleInfo(0, false);

        ptr->display();

        ptr->upGear();
        ptr->display();

        ptr->downGear();
        ptr->display();

        delete ptr;
        ptr = nullptr;

        cout << "\nDynamic object deleted successfully." << endl;
    }
    catch (const exception& e)
    {
        cout << "Exception: " << e.what() << endl;
    }

    return 0;
}
