
#include <iostream>
using namespace std;

int main()
{
    int x, y;

    cout << "Enter the coordinates (x, y): ";
    cin >> x >> y;

    if (x > 0 && y > 0)
    {
        cout << "First Quadrant";
    }
    else if (x < 0 && y > 0)
    {
        cout << "Second Quadrant";
    }
    else if (x < 0 && y < 0)
    {
        cout << "Third Quadrant";
    }
    else if (x > 0 && y < 0)
    {
        cout << "Fourth Quadrant";
    }
    else if (x == 0 && y == 0)
    {
        cout << "Point lies at the Origin";
    }
    else if (x == 0)
    {
        cout << "Point lies on Y-axis";
    }
    else
    {
        cout << "Point lies on X-axis";
    }

    return 0;
}
