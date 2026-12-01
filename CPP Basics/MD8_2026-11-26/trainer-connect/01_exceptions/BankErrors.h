#ifndef BANK_ERRORS_H
#define BANK_ERRORS_H

#include <exception>
#include <string>

class LowBalanceError : public std::exception {
private:
    std::string msg;
public:
    LowBalanceError(const std::string& m);
    const char* what() const noexcept override;
};

class Wallet {
private:
    double balance;
public:
    Wallet(double initial);
    void withdraw(double amount);
    double getBalance() const;
};

#endif
