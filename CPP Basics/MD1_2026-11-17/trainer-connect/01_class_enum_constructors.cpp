#include <iostream>
#include <string>

enum FuelType { PETROL, ELECTRIC };

class Car {
private:
    std::string model;
    int speed;
    FuelType fuel;

public:
    // Default constructor
    Car() : model("DefaultCar"), speed(0), fuel(PETROL) {
        std::cout << "Default constructor: " << model << "\n";
    }

    // Parameterized constructor
    Car(const std::string& m, int s, FuelType f) : model(m), speed(s), fuel(f) {
        std::cout << "Param constructor: " << model << "\n";
    }

    // Destructor
    ~Car() {
        std::cout << "Destructor: " << model << "\n";
    }

    void setSpeed(int s) { speed = s; }
    int getSpeed() const { return speed; }

    void show() const {
        std::cout << "Car: " << model << ", Speed: " << speed
                  << " km/h, Fuel: " << (fuel == ELECTRIC ? "Electric" : "Petrol") << "\n";
    }
};

int main() {
    Car c1;
    c1.setSpeed(40);
    c1.show();

    Car c2("KPIT-EV", 80, ELECTRIC);
    c2.show();
    return 0;
}
