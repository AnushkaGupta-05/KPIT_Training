#include "Ecu.h"

Ecu::Ecu(const std::string& n) : name(n) {}
std::string Ecu::getName() const { return name; }

EngineEcu::EngineEcu(const std::string& n, int t) : Ecu(n), tempC(t) {}
bool EngineEcu::selfTest() const { return tempC <= 110; }

BrakeEcu::BrakeEcu(const std::string& n, int p) : Ecu(n), pressureBar(p) {}
bool BrakeEcu::selfTest() const { return pressureBar >= 20; }
