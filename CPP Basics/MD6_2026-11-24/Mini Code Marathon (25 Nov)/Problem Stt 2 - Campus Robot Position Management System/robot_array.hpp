#ifndef ROBOT_ARRAY_HPP
#define ROBOT_ARRAY_HPP

#include "robot.hpp"

const int N = 100;

extern Robot* robotArray[N];
extern int count;

void addRobot(string name, int id, int x, int y);

Robot* findNearestRobot();

Robot* findFarthestRobot();

void countRobotsByQuadrant(Quadrant q);

void searchRobotByCoordinates(int x, int y);

void moveRobot(int id, int dx, int dy);

void displayAllRobots();

#endif