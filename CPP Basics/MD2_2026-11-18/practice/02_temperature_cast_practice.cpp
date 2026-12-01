#include <iostream>

double convertTemp(int celsius, bool toFahrenheit = true) {
    if (toFahrenheit) {
        return static_cast<double>(celsius) * 9.0 / 5.0 + 32.0;
    }
    return static_cast<double>(celsius) + 273.15;
}

int main() {
    std::cout << "25 C in F = " << convertTemp(25) << "\n";
    std::cout << "25 C in K = " << convertTemp(25, false) << "\n";
    return 0;
}
