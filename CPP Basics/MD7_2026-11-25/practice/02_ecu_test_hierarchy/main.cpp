#include "Ecu.h"
#include <iostream>

int main() {
    Ecu* ecus[2] = { new EngineEcu("ECM", 95), new BrakeEcu("ABS", 10) };
    for (int i = 0; i < 2; ++i) {
        std::cout << ecus[i]->getName() << ": "
                  << (ecus[i]->selfTest() ? "PASS" : "FAIL") << "\n";
        delete ecus[i];
    }
    return 0;
}
