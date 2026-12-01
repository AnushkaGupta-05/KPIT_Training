#ifndef CAR_LIGHTS_H
#define CAR_LIGHTS_H

#include "Light.h"

class CarLights {
private:
    Light interiorDome;  // Composition (owned)
    Light* exteriorHead; // Aggregation (shared/replaceable)

public:
    CarLights();
    void setExteriorLight(Light* ext);
    void turnAllOn();
    void status() const;
};

#endif
