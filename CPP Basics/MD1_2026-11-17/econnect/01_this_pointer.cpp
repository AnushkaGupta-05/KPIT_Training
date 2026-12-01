#include <iostream>

class Box {
private:
    int length;

public:
    Box(int length) {
        this->length = length; // this-> distinguishes member from parameter
    }

    Box& addLength(int extra) {
        this->length += extra;
        return *this; // Enables method chaining
    }

    void show() const {
        std::cout << "Length = " << this->length << "\n";
    }
};

int main() {
    Box b(10);
    b.addLength(5).addLength(3).show();
    return 0;
}
