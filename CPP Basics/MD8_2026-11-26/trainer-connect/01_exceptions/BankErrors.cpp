#include "BankErrors.h"

LowBalanceError::LowBalanceError(const std::string& m) : msg(m) {}
const char* LowBalanceError::what() const noexcept { return msg.c_str(); }

Wallet::Wallet(double initial) : balance(initial) {}

void Wallet::withdraw(double amount) {
    if (amount > balance) {
        throw LowBalanceError("Insufficient balance for withdrawal");
    }
    balance -= amount;
}

double Wallet::getBalance() const { return balance; }
