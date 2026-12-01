
#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int a, b, c;
    float d, root1, root2;

    cout << "Enter values of a, b and c: ";
    cin >> a >> b >> c;

    d = (b * b) - (4 * a * c);

    if (d > 0)
    {
        root1 = (-b + sqrt(d)) / (2 * a);
        root2 = (-b - sqrt(d)) / (2 * a);

        cout << "Roots are real and different" << endl;
        cout << "Root 1 = " << root1 << endl;
        cout << "Root 2 = " << root2 << endl;
    }
    else if (d == 0)
    {
        root1 = -b / (2.0 * a);

        cout << "Roots are real and equal" << endl;
        cout << "Root 1 = Root 2 = " << root1;
    }
    else
    {
        cout << "Roots are imaginary (complex)";
    }

    return 0;
}
