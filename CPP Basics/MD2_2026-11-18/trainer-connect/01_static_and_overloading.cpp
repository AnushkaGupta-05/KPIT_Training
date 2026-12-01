#include <iostream>
#include <string>

class Item {
private:
    static int count;

public:
    Item() { ++count; }
    ~Item() { --count; }

    static int getCount() { return count; }
};

int Item::count = 0;

// Function overloading
int add(int a, int b) { return a + b; }
double add(double a, double b) { return a + b; }

// Default argument
void greet(const std::string& name = "Learner") {
    std::cout << "Hello, " << name << "!\n";
}

int main() {
    Item a, b;
    std::cout << "Active items: " << Item::getCount() << "\n";
    std::cout << "add(2, 3) = " << add(2, 3) << "\n";
    std::cout << "add(2.5, 1.5) = " << add(2.5, 1.5) << "\n";
    greet();
    greet("Anushka");
    return 0;
}
