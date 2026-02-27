#ifndef INHERITANCE_LAB_SAVINGSACCOUNT_H
#define INHERITANCE_LAB_SAVINGSACCOUNT_H
#include <string>
#include "BankAccount.h"


class SavingsAccount : public BankAccount {
private:
    double interestRate;

public:
    SavingsAccount (std::string name, double balance, double rate);
    void calculateInterest();
};

SavingsAccount::SavingsAccount(std::string name, double balance, double rate)
    : BankAccount(name, balance), interestRate(rate) {}

void SavingsAccount::calculateInterest() {
    double interest = getBalance() * (interestRate / 100); //Should return a bit more to the current balance
    balance += interest;
}

#endif //INHERITANCE_LAB_SAVINGSACCOUNT_H