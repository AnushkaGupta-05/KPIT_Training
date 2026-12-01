#include "Student.h"
#include <iostream>

Student::Student(const std::string& n, int m) : name(n), marks(m) {}

void Student::setMarks(int m) {
    if (m >= 0 && m <= 100) marks = m;
}

int Student::getMarks() const { return marks; }

void Student::display() const {
    std::cout << "Student: " << name << ", Marks: " << marks << "\n";
}
