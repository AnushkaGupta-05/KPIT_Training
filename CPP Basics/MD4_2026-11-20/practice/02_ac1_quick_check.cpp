#include <iostream>

class Number {
private:
    int n;
    static int copies;

public:
    Number(int x = 0) : n(x) {}
    Number(const Number& other) : n(other.n) { ++copies; }

    Number operator+(const Number& rhs) const { return Number(n + rhs.n); }
    int get() const { return n; }
    static int getCopies() { return copies; }
};

int Number::copies = 0;

int main() {
    const Number a(10);
    Number b = a; // Calls copy constructor
    Number c = a + b;
    std::cout << "c = " << c.get() << ", copies = " << Number::getCopies() << "\n";
    return 0;
}
