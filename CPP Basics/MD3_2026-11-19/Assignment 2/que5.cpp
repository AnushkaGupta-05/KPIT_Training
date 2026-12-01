#include <iostream>
using namespace std;

// Function to calculate factorial
int factorial(int num)
{
    int fact = 1;

    for(int i = 1; i <= num; i++)
    {
        fact = fact * i;
    }

    return fact;
}

// Function to calculate nCr
int nCr(int n, int r)
{
    return factorial(n) /
           (factorial(r) * factorial(n-r));
}

int main()
{
    int n, r;

    cout << "Enter n and r: ";
    cin >> n >> r;

    if(n >= 0 && r >= 0 && r <= n)
    {
        cout << "nCr = " << nCr(n, r);
    }
    else
    {
        cout << "Invalid input";
    }

    return 0;
}
