#ifndef VEHICLES_H
#define VEHICLES_H

#include <string>

// Single & Multilevel Inheritance: Vehicle -> Car -> ElectricCar
class Vehicle {
protected:
    std::string brand;
public:
    Vehicle(const std::string& b);
    void showBrand() const;
};

class Car : public Vehicle {
protected:
    int seats;
public:
    Car(const std::string& b, int s);
    void showSeats() const;
};

class ElectricCar : public Car {
private:
    int batteryKwh;
public:
    ElectricCar(const std::string& b, int s, int kwh);
    void showAll() const;
};

// Multiple Inheritance: Camera + Radar -> AdasUnit
class Camera {
public:
    void capture() const;
};

class Radar {
public:
    void scan() const;
};

class AdasUnit : public Camera, public Radar {
public:
    void run() const;
};

#endif
