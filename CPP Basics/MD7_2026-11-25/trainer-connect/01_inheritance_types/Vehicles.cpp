#include "Vehicles.h"
#include <iostream>

Vehicle::Vehicle(const std::string& b) : brand(b) {}
void Vehicle::showBrand() const { std::cout << "Brand: " << brand << "\n"; }

Car::Car(const std::string& b, int s) : Vehicle(b), seats(s) {}
void Car::showSeats() const { std::cout << "Seats: " << seats << "\n"; }

ElectricCar::ElectricCar(const std::string& b, int s, int kwh)
    : Car(b, s), batteryKwh(kwh) {}
void ElectricCar::showAll() const {
    showBrand();
    showSeats();
    std::cout << "Battery: " << batteryKwh << " kWh\n";
}

void Camera::capture() const { std::cout << "Camera capturing frame\n"; }
void Radar::scan() const { std::cout << "Radar scanning distance\n"; }
void AdasUnit::run() const {
    capture();
    scan();
}
