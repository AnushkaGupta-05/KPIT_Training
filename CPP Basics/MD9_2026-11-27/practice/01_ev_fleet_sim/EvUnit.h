#ifndef EV_UNIT_H
#define EV_UNIT_H

#include <exception>
#include <string>

class ChargeError : public std::exception {
    std::string msg;
public:
    ChargeError(const std::string& m);
    const char* what() const noexcept override;
};

class EvUnit {
protected:
    std::string name;
    int soc; // 0..100
public:
    EvUnit(const std::string& n, int s);
    virtual ~EvUnit() {}
    EvUnit& operator+=(int add);
    virtual int rangeKm() const = 0;
    void print() const;
};

class EvCar : public EvUnit {
public:
    EvCar(const std::string& n, int s);
    int rangeKm() const override;
};

class EvBus : public EvUnit {
public:
    EvBus(const std::string& n, int s);
    int rangeKm() const override;
};

#endif
