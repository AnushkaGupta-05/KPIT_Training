#include "CarLights.h"
#include <iostream>

CarLights::CarLights() : interiorDome("InteriorDome"), exteriorHead(nullptr) {}

void CarLights::setExteriorLight(Light* ext) { exteriorHead = ext; }

void CarLights::turnAllOn() {
    interiorDome.turnOn();
    if (exteriorHead) exteriorHead->turnOn();
}

void CarLights::status() const {
    std::cout << "CarLights status:\n";
    interiorDome.print();
    if (exteriorHead) exteriorHead->print();
}
