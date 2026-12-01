#include "robot_array.hpp"

// Define global array and count
Robot* robotArray[N] = {nullptr};
int count = 0;

// Add robot
void addRobot(string name, int id, int x, int y) {

    if (count >= N) {
        cout << "Array is full!\n";
        return;
    }

    if (x == 0 || y == 0) {
        cout << "Invalid position! Axis not allowed.\n";
        return;
    }

    // Check duplicate ID
    for (int i = 0; i < count; i++) {
        if (robotArray[i]->getId() == id) {
            cout << "Robot ID already exists!\n";
            return;
        }
    }

    robotArray[count] = new Robot(id, name, x, y);
    count++;

    cout << "Robot added successfully!\n";
}

// Find nearest robot
Robot* findNearestRobot() {

    if (count == 0)
        return nullptr;

    int index = 0;

    for (int i = 1; i < count; i++) {
        if (robotArray[i]->distanceFromOrigin() < 
            robotArray[index]->distanceFromOrigin()) {
            index = i;
        }
    }

    return robotArray[index];
}

// Find farthest robot
Robot* findFarthestRobot() {

    if (count == 0)
        return nullptr;

    int index = 0;

    for (int i = 1; i < count; i++) {
        if (robotArray[i]->distanceFromOrigin() >
            robotArray[index]->distanceFromOrigin()) {
            index = i;
        }
    }

    return robotArray[index];
}

// Count robots by quadrant
void countRobotsByQuadrant(Quadrant q) {

    int total = 0;

    for (int i = 0; i < count; i++) {
        if (robotArray[i]->getQuadrant() == q) {
            total++;
        }
    }

    cout << "Robots in quadrant: " << total << endl;
}

// Search robot by coordinates
void searchRobotByCoordinates(int x, int y) {

    for (int i = 0; i < count; i++) {

        if (robotArray[i]->getX() == x &&
            robotArray[i]->getY() == y) {

            cout << "Robot found!\n";
            robotArray[i]->display();
            return;
        }
    }

    cout << "Robot not found!\n";
}

// Move robot
void moveRobot(int id, int dx, int dy) {

    for (int i = 0; i < count; i++) {

        if (robotArray[i]->getId() == id) {

            if (robotArray[i]->moveBy(dx, dy)) {
                cout << "Robot moved successfully!\n";
                robotArray[i]->display();
            }
            else {
                cout << "Movement rejected! Axis position not allowed.\n";
            }

            return;
        }
    }

    cout << "Robot ID not found!\n";
}

// Display all robots
void displayAllRobots() {

    if (count == 0) {
        cout << "No robots available!\n";
        return;
    }

    for (int i = 0; i < count; i++) {
        robotArray[i]->display();
    }
}