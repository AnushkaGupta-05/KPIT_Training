#include <iostream>

class Engine {
public:
    Engine() { std::cout << "Engine created\n"; }
    ~Engine() { std::cout << "Engine destroyed\n"; }
    void start() const { std::cout << "Engine running\n"; }
};

class Car {
private:
    Engine engine; // Composition: Car owns Engine directly

public:
    Car() { std::cout << "Car created\n"; }
    ~Car() { std::cout << "Car destroyed\n"; }
    void drive() const { engine.start(); }
};

int main() {
    Car c;
    c.drive();
    return 0;
}
