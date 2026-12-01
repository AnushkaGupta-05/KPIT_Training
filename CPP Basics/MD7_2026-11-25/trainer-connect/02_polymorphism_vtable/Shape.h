#ifndef SHAPE_H
#define SHAPE_H

// Abstract base class (vtable & vptr created for virtual methods)
class Shape {
public:
    virtual ~Shape() {}
    virtual double area() const = 0; // Runtime polymorphism

    // Compile-time polymorphism (overloading)
    void printLabel() const;
    void printLabel(const char* name) const;
};

class Circle : public Shape {
private:
    double radius;
public:
    Circle(double r);
    double area() const override;
};

class Rectangle : public Shape {
private:
    double width, height;
public:
    Rectangle(double w, double h);
    double area() const override;
};

#endif
