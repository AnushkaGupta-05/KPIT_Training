#ifndef LIGHT_H
#define LIGHT_H

#include <string>

class Light {
private:
    std::string name;
    bool on;

public:
    Light(const std::string& n);
    void turnOn();
    void turnOff();
    void print() const;
};

#endif
