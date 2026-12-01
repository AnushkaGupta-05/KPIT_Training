#include <iostream>

class Score {
private:
    int value;

public:
    Score(int v = 0) : value(v) {}

    Score operator+(const Score& rhs) const { return Score(value + rhs.value); }
    bool operator==(const Score& rhs) const { return value == rhs.value; }

    friend std::ostream& operator<<(std::ostream& os, const Score& s) {
        os << s.value;
        return os;
    }
};

int main() {
    Score a(40), b(60);
    Score total = a + b;
    std::cout << "Total = " << total << "\n";
    std::cout << "Equals 100? " << (total == Score(100) ? "Yes" : "No") << "\n";
    return 0;
}
