#ifndef CAR_H
#define CAR_H

#include <string>

class Car {
private:
    std::string name;
    int speed;

public:
    Car(const std::string& n, int s);
    void accelerate(int delta);
    void print() const;
};

#endif
