#ifndef VEHICLE_TRIP_HPP
#define VEHICLE_TRIP_HPP

class VehicleTrip {
private:
	int tripid;                 // Unique trip record
	double distanceTravelled;   // Distance travelled during trip in kilometers
	double waitingTime;         // Waiting time in minutes
	double tollCharges;         // Toll fees paid during trip
    bool valid;                 // For validation of trip details

public:
    static const double BASE_FARE;          // Base fare for the trip
    static const double FARE_PER_KM;       // Fare per kilometer
    static const double WAITING_CHARGE_PER_MINUTE;    // Waiting Charge Per Minute
    static const double FUEL_MILEAGE;        // Fuel Efficiency (kilometers per liter)
    static const double FUEL_PRICE_PER_LITER;  // Fuel Cost Per Liter

    VehicleTrip();
    VehicleTrip(int id, float distance, double waiting, double tolls);
    VehicleTrip(int id, float distance);

    int getTripId() const;
    double getDistanceTravelled() const;
    double getWaitingTime() const;
    double getTollCharges() const;

    bool isValid() const;

    double computeFare() const;
    double computeFuelCost() const;
    double computeProfit() const;
    void displayInfo() const;
};
#endif // VEHICLE_TRIP_HPP

