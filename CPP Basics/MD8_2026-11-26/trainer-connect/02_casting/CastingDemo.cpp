#include "CastingDemo.h"
#include <iostream>

void DerivedA::greetA() const { std::cout << "Hello from DerivedA\n"; }
void DerivedB::greetB() const { std::cout << "Hello from DerivedB\n"; }

void legacyPrint(char* text) {
    std::cout << "Legacy text: " << text << "\n";
}
