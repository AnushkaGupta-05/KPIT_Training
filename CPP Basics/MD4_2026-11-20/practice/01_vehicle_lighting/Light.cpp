#include "Light.h"
#include <iostream>

Light::Light(const std::string& n) : name(n), on(false) {}

void Light::turnOn() { on = true; }
void Light::turnOff() { on = false; }

void Light::print() const {
    std::cout << "  " << name << ": " << (on ? "ON" : "OFF") << "\n";
}
