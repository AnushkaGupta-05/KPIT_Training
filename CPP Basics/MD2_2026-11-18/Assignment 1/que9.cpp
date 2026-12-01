
#include <iostream>
using namespace std;

int main()
{
    int a, b, c;

    cout << "Enter three sides of triangle: ";
    cin >> a >> b >> c;

    // Check triangle formation
    if (a <= 0 || b <= 0 || c <= 0)
    {
        cout << "Invalid sides";
    }
    else if (a + b <= c || a + c <= b || b + c <= a)
    {
        cout << "Triangle cannot be formed";
    }

    // Check type of triangle
    else if (a == b && b == c)
    {
        cout << "Equilateral Triangle";
    }
    else if (a == b || b == c || a == c)
    {
        cout << "Isosceles Triangle";
    }
    else if ((a * a + b * b == c * c) ||
             (a * a + c * c == b * b) ||
             (b * b + c * c == a * a))
    {
        cout << "Right-Angled Triangle";
    }
    else
    {
        cout << "Scalene Triangle";
    }

    return 0;
}
