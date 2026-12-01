#include <iostream>
using namespace std;

// Function to swap using pass by address
void swap(int *a, int *b)
{
    int temp;

    temp = *a;
    *a = *b;
    *b = temp;
}


// Pass by Reference

/*void swap(int &a, int &b)
{
    int temp;

    temp = a;
    a = b;
    b = temp;
}
*/

int main()
{
    int x, y;

    cout << "Enter two numbers: ";
    cin >> x >> y;

    swap(x, y);

    cout << "After swapping:" << endl;
    cout << "x = " << x << endl;
    cout << "y = " << y << endl;


    return 0;
}

