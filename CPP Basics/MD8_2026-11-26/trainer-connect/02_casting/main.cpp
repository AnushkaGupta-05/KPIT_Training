#include "CastingDemo.h"
#include <iostream>

int main() {
    // 1. static_cast
    int a = 5, b = 2;
    std::cout << "static_cast division = " << static_cast<double>(a) / b << "\n";

    // 2. dynamic_cast
    Base* p1 = new DerivedA();
    Base* p2 = new DerivedB();

    DerivedA* da = dynamic_cast<DerivedA*>(p1);
    if (da) da->greetA();

    DerivedA* fail = dynamic_cast<DerivedA*>(p2);
    std::cout << "p2 as DerivedA = " << (fail ? "Valid" : "nullptr") << "\n";

    // 3. const_cast
    char buf[] = "KPIT";
    const char* readOnly = buf;
    legacyPrint(const_cast<char*>(readOnly));

    delete p1;
    delete p2;
    return 0;
}
