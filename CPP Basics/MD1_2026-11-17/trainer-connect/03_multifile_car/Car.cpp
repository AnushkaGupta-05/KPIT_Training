#include "Car.h"
#include <iostream>

Car::Car(const std::string& n, int s) : name(n), speed(s) {}

void Car::accelerate(int delta) {
    speed += delta;
}

void Car::print() const {
    std::cout << name << " speed = " << speed << " km/h\n";
}
