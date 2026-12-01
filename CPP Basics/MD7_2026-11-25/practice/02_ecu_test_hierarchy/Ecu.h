#ifndef ECU_H
#define ECU_H

#include <string>

class Ecu {
protected:
    std::string name;
public:
    Ecu(const std::string& n);
    virtual ~Ecu() {}
    virtual bool selfTest() const = 0;
    std::string getName() const;
};

class EngineEcu : public Ecu {
    int tempC;
public:
    EngineEcu(const std::string& n, int t);
    bool selfTest() const override;
};

class BrakeEcu : public Ecu {
    int pressureBar;
public:
    BrakeEcu(const std::string& n, int p);
    bool selfTest() const override;
};

#endif
