#include <iostream>
#include <sstream>

class Distance {
private:
    int meters;

public:
    Distance(int m = 0) : meters(m) {}

    friend std::istream& operator>>(std::istream& is, Distance& d) {
        is >> d.meters;
        return is;
    }

    friend std::ostream& operator<<(std::ostream& os, const Distance& d) {
        os << d.meters << " m";
        return os;
    }
};

int main() {
    std::istringstream input("120");
    Distance d;
    input >> d;
    std::cout << "Distance read = " << d << "\n";
    return 0;
}
