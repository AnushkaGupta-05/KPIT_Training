#ifndef STUDENT_H
#define STUDENT_H

#include <string>

class Student {
private:
    std::string name;
    int marks;

public:
    Student(const std::string& n, int m);
    void setMarks(int m);
    int getMarks() const;
    void display() const;
};

#endif
