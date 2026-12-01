#include "Shape.h"

int main() {
    Shape* shapes[2] = { new Circle(3.0), new Rectangle(4.0, 5.0) };

    shapes[0]->printLabel("Circle");
    shapes[1]->printLabel("Rectangle");

    delete shapes[0];
    delete shapes[1];
    return 0;
}
