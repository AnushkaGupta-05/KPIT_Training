
#include <iostream>
using namespace std;

// Function to find biggest number
int biggest(int a, int b, int c)
{
    if(a >= b && a >= c)
        return a;

    else if(b >= a && b >= c)
        return b;

    else
        return c;
}

int main()
{
    int a, b, c;

    cout << "Enter three numbers: ";
    cin >> a >> b >> c;

    cout << "Biggest number = " << biggest(a, b, c);

    return 0;
}
