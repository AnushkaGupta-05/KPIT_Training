#include <iostream>

class Sensor {
public:
    int id;
    Sensor(int i = 0) : id(i) { std::cout << "Sensor " << id << " created\n"; }
    ~Sensor() { std::cout << "Sensor " << id << " destroyed\n"; }
};

int main() {
    // Stack object (destroyed automatically)
    Sensor s1(1);

    // Heap object (manual new and delete)
    Sensor* s2 = new Sensor(2);
    delete s2;
    s2 = nullptr;

    // Heap array (manual new[] and delete[])
    Sensor* arr = new Sensor[2];
    arr[0].id = 10;
    arr[1].id = 20;
    delete[] arr;
    arr = nullptr;

    return 0;
}
