
#include <iostream>
using namespace std;

int main() {
    
    int a, b, gcd = 1;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    int minNum = (a < b) ? a : b;

    for (int i = 1; i <= minNum; i++) {
        if (a % i == 0 && b % i == 0) {
            gcd = i;
        }
    }

    cout << "GCD = " << gcd << endl;

    /* For LCM of two numbers
    
    int a, b, lcm;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    lcm = (a > b) ? a : b;

    while (true) {
        if (lcm % a == 0 && lcm % b == 0) {
            cout << "LCM = " << lcm;
            break;
        }

        lcm++;
    }
    */

    return 0;
}
