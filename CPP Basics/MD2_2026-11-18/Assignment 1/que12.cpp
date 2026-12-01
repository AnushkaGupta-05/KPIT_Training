#include <iostream>
using namespace std;

int main()
{
    int start, end, i, j, count;

    cout << "Enter the starting and ending range: ";
    cin >> start >> end;

    cout << "Prime numbers are: ";

    for (i = start; i <= end; i++)
    {
        count = 0;

        if (i < 2)
            continue;

        for (j = 1; j <= i; j++)
        {
            if (i % j == 0)
            {
                count++;
            }
        }

        if (count == 2)
        {
            cout << i << " ";
        }
    }

    return 0;
}
