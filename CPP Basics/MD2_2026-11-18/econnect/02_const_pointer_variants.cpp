#include <iostream>

int main() {
    int a = 10;
    int b = 20;

    // 1. Pointer to const int (value cannot be changed via ptr)
    const int* p1 = &a;
    p1 = &b; // Allowed
    std::cout << "p1 points to: " << *p1 << "\n";

    // 2. Const pointer to int (pointer cannot be changed)
    int* const p2 = &a;
    *p2 = 15; // Allowed
    std::cout << "p2 value after update: " << *p2 << "\n";

    // 3. Const pointer to const int (neither can change)
    const int* const p3 = &b;
    std::cout << "p3 fixed value: " << *p3 << "\n";

    return 0;
}
