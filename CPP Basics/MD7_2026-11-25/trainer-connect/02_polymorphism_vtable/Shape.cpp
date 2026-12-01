#include "Shape.h"
#include <iostream>

void Shape::printLabel() const { std::cout << "Shape area = " << area() << "\n"; }
void Shape::printLabel(const char* name) const {
    std::cout << name << " area = " << area() << "\n";
}

Circle::Circle(double r) : radius(r) {}
double Circle::area() const { return 3.14 * radius * radius; }

Rectangle::Rectangle(double w, double h) : width(w), height(h) {}
double Rectangle::area() const { return width * height; }
