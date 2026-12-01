#include "Devices.h"
#include <iostream>

DeviceError::DeviceError(const std::string& m) : msg(m) {}
const char* DeviceError::what() const noexcept { return msg.c_str(); }

std::string Gateway::kind() const { return "Gateway"; }
void Gateway::route() const { std::cout << "Gateway routing message\n"; }

std::string Sensor::kind() const { return "Sensor"; }

void runGateway(Device* d) {
    Gateway* g = dynamic_cast<Gateway*>(d);
    if (!g) throw DeviceError("Device is not a Gateway");
    g->route();
}
