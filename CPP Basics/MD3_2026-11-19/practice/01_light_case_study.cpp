#include <iostream>

class Light {
private:
    int brightness; // 0 to 100

    static int clamp(int v) {
        if (v < 0) return 0;
        if (v > 100) return 100;
        return v;
    }

public:
    Light(int b = 0) : brightness(clamp(b)) {}

    Light& operator++() { brightness = clamp(brightness + 10); return *this; }
    Light& operator--() { brightness = clamp(brightness - 10); return *this; }

    Light operator+(const Light& rhs) const {
        return Light(brightness + rhs.brightness);
    }

    // Dim mode via unary minus (halves brightness)
    Light operator-() const {
        return Light(brightness / 2);
    }

    friend std::ostream& operator<<(std::ostream& os, const Light& l) {
        os << "Light(" << l.brightness << "%)";
        return os;
    }
};

int main() {
    Light headLight(70);
    ++headLight;
    std::cout << "Brightened: " << headLight << "\n";
    std::cout << "Dimmed:     " << -headLight << "\n";

    Light fogLight(50);
    std::cout << "Combined:   " << (headLight + fogLight) << "\n";
    return 0;
}
