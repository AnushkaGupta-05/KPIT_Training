#ifndef DEVICES_H
#define DEVICES_H

#include <exception>
#include <string>

class DeviceError : public std::exception {
    std::string msg;
public:
    DeviceError(const std::string& m);
    const char* what() const noexcept override;
};

class Device {
public:
    virtual ~Device() {}
    virtual std::string kind() const = 0;
};

class Gateway : public Device {
public:
    std::string kind() const override;
    void route() const;
};

class Sensor : public Device {
public:
    std::string kind() const override;
};

void runGateway(Device* d);

#endif
