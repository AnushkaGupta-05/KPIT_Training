#include <iostream>
using namespace std;

// Function 1
void display(int a)
{
    cout << "Integer function: " << a << endl;
}

// Function 2
void display(float a)
{
    cout << "Float function: " << a << endl;
}

// Function 3
void display(double a)
{
    cout << "Double function: " << a << endl;
}

// Function 4
void display(int a, int b)
{
    cout << "Two integer arguments: " << a + b << endl;
}

int main()
{
    display(10);
    display(10.5f);
    display(10.5);
    display(10, 20);

    return 0;
}