#include "Vehicles.h"
#include <iostream>

int main() {
    std::cout << "-- Multilevel Inheritance --\n";
    ElectricCar ev("Tata", 5, 45);
    ev.showAll();

    std::cout << "-- Multiple Inheritance --\n";
    AdasUnit adas;
    adas.run();
    return 0;
}
