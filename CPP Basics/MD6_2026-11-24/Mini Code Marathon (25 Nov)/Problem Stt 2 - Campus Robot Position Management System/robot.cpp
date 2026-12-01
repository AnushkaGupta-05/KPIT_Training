#include "robot.hpp"
#include <cmath>

// Initialize static member
int Robot::robotCount = 0;

// Default constructor
Robot::Robot() {
    id = 0;
    name = "";
    x = 0;
    y = 0;
    robotCount++;
}

// Parameterized constructor
Robot::Robot(int i, string n, int a, int b) {
    id = i;
    name = n;
    x = a;
    y = b;
    robotCount++;
}

// Getters
int Robot::getId() {
    return id;
}

int Robot::getX() {
    return x;
}

int Robot::getY() {
    return y;
}

string Robot::getName() {
    return name;
}

// Distance from origin
double Robot::distanceFromOrigin() {
    return sqrt(x * x + y * y);
}

// Find quadrant
Quadrant Robot::getQuadrant() {
    if (x > 0 && y > 0)
        return Q1;
    else if (x < 0 && y > 0)
        return Q2;
    else if (x < 0 && y < 0)
        return Q3;
    else
        return Q4;
}

// Move robot
bool Robot::moveBy(int dx, int dy) {
    int newX = x + dx;
    int newY = y + dy;

    // Reject axis positions
    if (newX == 0 || newY == 0)
        return false;

    x = newX;
    y = newY;

    return true;
}

// Display robot
void Robot::display() {
    cout << "\nRobot ID: " << id;
    cout << "\nName: " << name;
    cout << "\nX: " << x;
    cout << "\nY: " << y;
    cout << "\nDistance: " << distanceFromOrigin();

    cout << "\nQuadrant: ";

    switch (getQuadrant()) {
        case Q1: cout << "Q1"; break;
        case Q2: cout << "Q2"; break;
        case Q3: cout << "Q3"; break;
        case Q4: cout << "Q4"; break;
    }

    cout << "\n----------------------\n";
}

// Static function
int Robot::getRobotCount() {
    return robotCount;
}