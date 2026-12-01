#include "EvUnit.h"
#include <iostream>

ChargeError::ChargeError(const std::string& m) : msg(m) {}
const char* ChargeError::what() const noexcept { return msg.c_str(); }

EvUnit::EvUnit(const std::string& n, int s) : name(n), soc(s) {}

EvUnit& EvUnit::operator+=(int add) {
    if (add < 0) throw ChargeError("Negative charge not allowed");
    soc = (soc + add > 100) ? 100 : (soc + add);
    return *this;
}

void EvUnit::print() const {
    std::cout << name << " | SoC=" << soc << "% | Range=" << rangeKm() << " km\n";
}

EvCar::EvCar(const std::string& n, int s) : EvUnit(n, s) {}
int EvCar::rangeKm() const { return soc * 4; }

EvBus::EvBus(const std::string& n, int s) : EvUnit(n, s) {}
int EvBus::rangeKm() const { return soc * 2; }
