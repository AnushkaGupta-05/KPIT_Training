#include "EvUnit.h"
#include <iostream>

int main() {
    EvUnit* units[2] = { new EvCar("Car-1", 60), new EvBus("Bus-1", 70) };
    for (int i = 0; i < 2; ++i) {
        *units[i] += 20;
        units[i]->print();
    }

    try {
        *units[0] += -10;
    } catch (const ChargeError& e) {
        std::cout << "Caught: " << e.what() << "\n";
    }

    delete units[0];
    delete units[1];
    return 0;
}
