#include "BankErrors.h"
#include <iostream>

int main() {
    Wallet w(500.0);
    try {
        w.withdraw(200.0);
        std::cout << "Balance after 200 withdraw = " << w.getBalance() << "\n";
        w.withdraw(400.0);
    } catch (const LowBalanceError& e) {
        std::cout << "Caught exception: " << e.what() << "\n";
    }
    return 0;
}
