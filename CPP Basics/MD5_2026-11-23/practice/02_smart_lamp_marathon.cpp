#include <iostream>
#include <string>

class Lamp {
public:
    void glow() const { std::cout << "  Lamp is ON\n"; }
};

class PowerStrip {
public:
    std::string id;
    PowerStrip(const std::string& i) : id(i) {}
};

class Room {
private:
    Lamp ceilingLamp;      // Composition
    PowerStrip* extension; // Aggregation

public:
    Room(PowerStrip* p) : extension(p) {}
    void status() const {
        ceilingLamp.glow();
        std::cout << "  Using power strip: " << (extension ? extension->id : "None") << "\n";
    }
};

int main() {
    PowerStrip strip("Strip-1");
    Room r(&strip);
    r.status();
    return 0;
}
