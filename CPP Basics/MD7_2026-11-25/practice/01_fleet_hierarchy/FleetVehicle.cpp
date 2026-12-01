#include "FleetVehicle.h"
#include <iostream>

FleetVehicle::FleetVehicle(const std::string& vid) : id(vid) {}

void FleetVehicle::show() const {
    std::cout << id << " remaining range = " << rangeKm() << " km\n";
}

EVCar::EVCar(const std::string& vid, double soc)
    : FleetVehicle(vid), batteryPercent(soc) {}

double EVCar::rangeKm() const { return batteryPercent * 4.0; }

Truck::Truck(const std::string& vid, double fuel)
    : FleetVehicle(vid), fuelLiters(fuel) {}

double Truck::rangeKm() const { return fuelLiters * 5.0; }
