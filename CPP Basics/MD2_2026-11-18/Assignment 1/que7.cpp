
#include <iostream>
using namespace std;

int main()
{
    // Electricity Bill Calculation

    int units;
    float bill;

    cout << "Enter electricity units consumed: ";
    cin >> units;

    if (units < 0)
    {
        cout << "Invalid Units";
    }
    else if (units <= 100)
    {
        bill = units * 1.50;
        cout << "Electricity Bill = Rs. " << bill;
    }
    else if (units <= 200)
    {
        bill = (100 * 1.50) + (units - 100) * 2.50;
        cout << "Electricity Bill = Rs. " << bill;
    }
    else if (units <= 300)
    {
        bill = (100 * 1.50) + (100 * 2.50)
               + (units - 200) * 4.00;
        cout << "Electricity Bill = Rs. " << bill;
    }
    else
    {
        bill = (100 * 1.50) + (100 * 2.50)
               + (100 * 4.00) + (units - 300) * 5.00;
        cout << "Electricity Bill = Rs. " << bill;
    }

/* Income Tax Calculation 
   
   float income, tax;

    cout << "Enter your annual income: ";
    cin >> income;

    if (income < 0)
    {
        cout << "Invalid Income";
    }
    else if (income <= 250000)
    {
        tax = 0;
        cout << "Income Tax = Rs. " << tax;
    }
    else if (income <= 500000)
    {
        tax = (income - 250000) * 0.05;
        cout << "Income Tax = Rs. " << tax;
    }
    else if (income <= 1000000)
    {
        tax = (250000 * 0.05)
              + (income - 500000) * 0.20;
        cout << "Income Tax = Rs. " << tax;
    }
    else
    {
        tax = (250000 * 0.05)
              + (500000 * 0.20)
              + (income - 1000000) * 0.30;

        cout << "Income Tax = Rs. " << tax;
    }
*/

    return 0;
}
