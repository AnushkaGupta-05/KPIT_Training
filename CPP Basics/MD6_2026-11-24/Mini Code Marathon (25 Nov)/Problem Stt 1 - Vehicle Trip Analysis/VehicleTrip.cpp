#include <iostream>
#include <limits>
#include "VehicleTrip.hpp"

using namespace std;
const double VehicleTrip::BASE_FARE = 50.0; // Base fare for the trip
const double VehicleTrip::FARE_PER_KM = 12.0; // Fare per kilometer
const double VehicleTrip::WAITING_CHARGE_PER_MINUTE = 2.0; // Waiting Charge Per Minute
const double VehicleTrip::FUEL_PRICE_PER_LITER = 100.0; // Fuel Cost Per Liter
const double VehicleTrip::FUEL_MILEAGE = 20.0; // Fuel Efficiency   

VehicleTrip::VehicleTrip()
	: tripid(0), 
    distanceTravelled(0.0), 
    waitingTime(0.0), 
    tollCharges(0.0), 
    valid(false) {}

VehicleTrip::VehicleTrip(int id, float distance, double waiting, double tolls)
	: tripid(id), 
    distanceTravelled(distance), 
    waitingTime(waiting), 
    tollCharges(tolls),
    valid(id > 0 && distance > 0.0 && waiting >= 0.0 && tolls >= 0.0) {}

VehicleTrip::VehicleTrip(int id, float distance)
	: tripid(id), 
    distanceTravelled(distance), 
    waitingTime(0.0), 
    tollCharges(0.0), 
    valid(id > 0 && distance > 0.0) {}

int VehicleTrip::getTripId() const {
	return tripid;
}

double VehicleTrip::getDistanceTravelled() const {
	return distanceTravelled;
}

double VehicleTrip::getWaitingTime() const {
	return waitingTime;
}

double VehicleTrip::getTollCharges() const {
	return tollCharges;
}

    bool VehicleTrip::isValid() const {
    return valid;
}

double VehicleTrip::computeFare() const {
    if (!valid) {
        return 0.0;
    }
	return BASE_FARE + (distanceTravelled * FARE_PER_KM)
		+ (waitingTime * WAITING_CHARGE_PER_MINUTE);
}

double VehicleTrip::computeFuelCost() const {
    if (!valid) {
        return 0.0;
    }
	return (distanceTravelled / FUEL_MILEAGE) * FUEL_PRICE_PER_LITER;
}

double VehicleTrip::computeProfit() const {
    if (!valid) {
        return 0.0;
    }
	return computeFare() - computeFuelCost() - tollCharges;
}


void VehicleTrip::displayInfo() const {

	cout << "Trip ID: " << tripid << '\n'
		 << "Distance travelled: " << distanceTravelled << " km\n"
		 << "Waiting time: " << waitingTime << " minutes\n"
		 << "Toll charges: " << tollCharges << '\n'
		 << "Fare: " << computeFare() << '\n'
		 << "Fuel cost: " << computeFuelCost() << '\n'
		 << "Profit: " << computeProfit() << '\n';
}


