#include <iostream>

class IntArray {
private:
    int data[3];

public:
    IntArray(int a, int b, int c) {
        data[0] = a; data[1] = b; data[2] = c;
    }

    int& operator[](int index) { return data[index]; }

    int operator()(int factor) const {
        return (data[0] + data[1] + data[2]) * factor;
    }
};

struct Motor {
    int rpm;
    void show() const { std::cout << "Motor RPM = " << rpm << "\n"; }
};

class MotorPtr {
private:
    Motor* ptr;

public:
    MotorPtr(Motor* p) : ptr(p) {}
    ~MotorPtr() { delete ptr; }

    Motor& operator*() const { return *ptr; }
    Motor* operator->() const { return ptr; }
};

int main() {
    IntArray arr(1, 2, 3);
    arr[1] = 20;
    std::cout << "arr[1] = " << arr[1] << "\n";
    std::cout << "arr(2) = " << arr(2) << "\n";

    MotorPtr mp(new Motor{1500});
    mp->show();
    (*mp).rpm = 2200;
    mp->show();
    return 0;
}
