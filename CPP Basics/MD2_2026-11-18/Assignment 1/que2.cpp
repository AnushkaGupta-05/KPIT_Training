
#include <iostream>
using namespace std;

int main()
{
    int a, b, c;

    cout << "Enter three numbers: ";
    cin >> a >> b >> c;

    if (a > b && a > c)
    {
        cout << a << " is the biggest number";
    }
    else if (b > a && b > c)
    {
        cout << b << " is the biggest number";
    }
    else if (c > a && c > b)
    {
        cout << c << " is the biggest number";
    }
    else
    {
        cout << "Two or more numbers are equal";
    }

    return 0;
}

/*
Logic to find the biggest of four numbers:

int a, b, c, d;
cin >> a >> b >> c >> d;

if (a >= b && a >= c && a >= d)
    cout << a << " is the biggest";
else if (b >= a && b >= c && b >= d)
    cout << b << " is the biggest";
else if (c >= a && c >= b && c >= d)
    cout << c << " is the biggest";
else
    cout << d << " is the biggest";
*/
