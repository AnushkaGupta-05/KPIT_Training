#include <iostream>
using namespace std;

// Function with default arguments
float simpleInterest(float p, float r = 5, float t = 2)
{
    return (p * r * t) / 100;
}

int main()
{
    float p;

    cout << "Enter principal amount: ";
    cin >> p;

    cout << "Simple Interest (default rate and time): "
         << simpleInterest(p) << endl;

    cout << "Simple Interest (custom rate): "
         << simpleInterest(p, 10) << endl;

    cout << "Simple Interest (custom rate and time): "
         << simpleInterest(p, 10, 3) << endl;

    return 0;
}