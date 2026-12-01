#include <iostream>

class NumberBox {
private:
    int* ptr;

public:
    NumberBox(int value) {
        ptr = new int(value);
    }

    // Deep copy constructor prevents dangling pointer when original is deleted
    NumberBox(const NumberBox& other) {
        ptr = new int(*other.ptr);
    }

    ~NumberBox() {
        delete ptr;
        ptr = nullptr; // Prevents dangling pointer
    }

    int getValue() const { return *ptr; }
};

int main() {
    NumberBox* b1 = new NumberBox(42);
    NumberBox b2(*b1); // Deep copy

    delete b1;
    b1 = nullptr; // Safe pointer reset

    std::cout << "Copied value after deleting original = " << b2.getValue() << "\n";

    // static_cast example
    int total = 7, count = 2;
    double avg = static_cast<double>(total) / count;
    std::cout << "Average using static_cast = " << avg << "\n";
    return 0;
}
