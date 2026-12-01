#ifndef FLEET_VEHICLE_H
#define FLEET_VEHICLE_H

#include <string>

class FleetVehicle {
protected:
    std::string id;
public:
    FleetVehicle(const std::string& vid);
    virtual ~FleetVehicle() {}
    virtual double rangeKm() const = 0;
    void show() const;
};

class EVCar : public FleetVehicle {
private:
    double batteryPercent;
public:
    EVCar(const std::string& vid, double soc);
    double rangeKm() const override;
};

class Truck : public FleetVehicle {
private:
    double fuelLiters;
public:
    Truck(const std::string& vid, double fuel);
    double rangeKm() const override;
};

#endif
