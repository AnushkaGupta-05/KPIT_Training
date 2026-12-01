#include <iostream>

class Point {
private:
    int x, y;

public:
    Point(int px = 0, int py = 0) : x(px), y(py) {}

    Point operator+(const Point& rhs) const {
        return Point(x + rhs.x, y + rhs.y);
    }

    Point& operator=(const Point& rhs) {
        if (this != &rhs) {
            x = rhs.x;
            y = rhs.y;
        }
        return *this;
    }

    friend std::ostream& operator<<(std::ostream& os, const Point& p) {
        os << "(" << p.x << ", " << p.y << ")";
        return os;
    }
};

int main() {
    Point p1(2, 3), p2(4, 5), p3;
    p3 = p1 + p2;
    std::cout << "p1 = " << p1 << "\n";
    std::cout << "p2 = " << p2 << "\n";
    std::cout << "p3 = " << p3 << "\n";
    return 0;
}
