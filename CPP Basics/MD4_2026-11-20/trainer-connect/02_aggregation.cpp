#include <iostream>
#include <string>

class Driver {
public:
    std::string name;
    Driver(const std::string& n) : name(n) { std::cout << "Driver " << name << " created\n"; }
    ~Driver() { std::cout << "Driver " << name << " destroyed\n"; }
};

class Taxi {
private:
    Driver* driver; // Aggregation: non-owning pointer

public:
    Taxi(Driver* d) : driver(d) {}
    void show() const {
        std::cout << "Taxi driver: " << (driver ? driver->name : "None") << "\n";
    }
};

int main() {
    Driver d("Rahul");
    {
        Taxi t(&d);
        t.show();
    } // Taxi ends, Driver d still lives
    std::cout << "Driver still exists: " << d.name << "\n";
    return 0;
}
