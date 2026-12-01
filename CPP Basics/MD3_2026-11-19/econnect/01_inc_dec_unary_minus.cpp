#include <iostream>

class Counter {
private:
    int val;

public:
    Counter(int v = 0) : val(v) {}

    Counter& operator++() { ++val; return *this; }
    Counter operator++(int) { Counter old(*this); ++val; return old; }

    Counter& operator--() { --val; return *this; }
    Counter operator--(int) { Counter old(*this); --val; return old; }

    Counter operator-() const { return Counter(-val); }

    int get() const { return val; }
};

int main() {
    Counter c(5);
    std::cout << "Start: " << c.get() << "\n";
    std::cout << "++c:   " << (++c).get() << "\n";
    std::cout << "c++:   " << (c++).get() << " (now " << c.get() << ")\n";
    std::cout << "--c:   " << (--c).get() << "\n";
    std::cout << "c--:   " << (c--).get() << " (now " << c.get() << ")\n";
    std::cout << "-c:    " << (-c).get() << "\n";
    return 0;
}
