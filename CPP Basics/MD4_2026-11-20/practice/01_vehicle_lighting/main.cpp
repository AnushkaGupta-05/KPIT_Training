#include "CarLights.h"

int main() {
    Light ledHeadlight("FrontLED");
    CarLights car;
    car.setExteriorLight(&ledHeadlight);
    car.turnAllOn();
    car.status();
    return 0;
}
