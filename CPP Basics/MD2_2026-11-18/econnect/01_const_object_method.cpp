#include <iostream>

class SpeedSensor {
private:
    int speed;

public:
    SpeedSensor(int s) : speed(s) {}

    // const member function: can be called on const objects
    int getSpeed() const { return speed; }

    void setSpeed(int s) { speed = s; }
};

int main() {
    SpeedSensor s1(50);
    s1.setSpeed(65);
    std::cout << "s1 speed = " << s1.getSpeed() << "\n";

    const SpeedSensor s2(100);
    std::cout << "const s2 speed = " << s2.getSpeed() << "\n";
    return 0;
}
