#include <iostream>
using namespace std;

int main()
{
    int num, reverse = 0;
    cout << "Enter a 3-digit number: ";
    cin >> num;

    int digit1 = num % 10;
    int digit2 = (num / 10) % 10;
    int digit3 = num / 100;

    reverse = digit1 * 100 + digit2 * 10 + digit3;

    cout << "Reversed number = " << reverse;

    return 0;
}

/*
Logic to reverse a 4-digit number:

int digit1 = num % 10;
int digit2 = (num / 10) % 10;
int digit3 = (num / 100) % 10;
int digit4 = num / 1000;

reverse = digit1 * 1000 + digit2 * 100
          + digit3 * 10 + digit4;
*/
