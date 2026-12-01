#include <iostream>
#include <string>

class BankAccount {
private:
    std::string owner;
    double balance;
    static int accountCount;

public:
    BankAccount(const std::string& name, double bal) : owner(name), balance(bal) {
        ++accountCount;
    }

    double getBalance() const { return balance; }
    static int getAccountCount() { return accountCount; }

    BankAccount operator+(const BankAccount& rhs) const {
        return BankAccount(owner + "&" + rhs.owner, balance + rhs.balance);
    }

    friend std::ostream& operator<<(std::ostream& os, const BankAccount& acc) {
        os << acc.owner << ": $" << acc.balance;
        return os;
    }
};

int BankAccount::accountCount = 0;

int main() {
    BankAccount a("Amit", 500), b("Neha", 700);
    BankAccount joint = a + b;
    std::cout << joint << "\n";
    std::cout << "Total accounts = " << BankAccount::getAccountCount() << "\n";
    return 0;
}
