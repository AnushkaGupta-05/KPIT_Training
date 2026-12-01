#include "FleetVehicle.h"

int main() {
    FleetVehicle* fleet[2] = { new EVCar("EV-01", 80.0), new Truck("TRK-02", 50.0) };
    for (int i = 0; i < 2; ++i) {
        fleet[i]->show();
        delete fleet[i];
    }
    return 0;
}
