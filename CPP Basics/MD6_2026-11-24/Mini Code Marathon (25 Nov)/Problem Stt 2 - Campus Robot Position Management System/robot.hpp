#ifndef ROBOT_HPP
#define ROBOT_HPP

#include <iostream>
#include <string>
using namespace std;

enum Quadrant {
    Q1, Q2, Q3, Q4
};

class Robot {
private:
    int id;
    int x, y;
    string name;

    static int robotCount;

public:
    Robot();
    Robot(int id, string name, int x, int y);

    int getId();
    int getX();
    int getY();
    string getName();

    double distanceFromOrigin();
    Quadrant getQuadrant();

    bool moveBy(int dx, int dy);

    void display();

    static int getRobotCount();
};

#endif