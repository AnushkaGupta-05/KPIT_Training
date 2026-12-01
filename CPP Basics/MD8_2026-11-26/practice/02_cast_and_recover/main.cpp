#include "Devices.h"
#include <iostream>

int main() {
    Device* list[2] = { new Gateway(), new Sensor() };
    for (int i = 0; i < 2; ++i) {
        try {
            runGateway(list[i]);
        } catch (const DeviceError& e) {
            std::cout << "Error: " << e.what() << "\n";
        }
        delete list[i];
    }
    return 0;
}
