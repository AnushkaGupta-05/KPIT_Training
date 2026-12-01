#include <iostream>
#include <string>

class Account {
private:
    double balance; // Accessible only inside Account

protected:
    std::string owner; // Accessible in Account and derived classes

public:
    Account(const std::string& name, double amt) : balance(amt), owner(name) {}

    void deposit(double amt) {
        if (amt > 0) balance += amt;
    }

    double getBalance() const { return balance; }
};

class SavingsAccount : public Account {
public:
    SavingsAccount(const std::string& name, double amt) : Account(name, amt) {}

    void showDetails() const {
        std::cout << "Owner (protected): " << owner
                  << ", Balance (via public getter): " << getBalance() << "\n";
    }
};

int main() {
    SavingsAccount acc("Anushka", 1000.0);
    acc.deposit(500.0);
    acc.showDetails();
    return 0;
}
