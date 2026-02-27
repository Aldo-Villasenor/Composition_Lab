#ifndef INHERITANCE_LAB_CHECKINGACCOUNT_H
#define INHERITANCE_LAB_CHECKINGACCOUNT_H
#include <string>
#include "BankAccount.h"


class CheckingAccount : public BankAccount {
private:
    double transactionFee;

public:
    void withdraw(double amount);
    CheckingAccount(std::string name, double balance, double fee)
        : BankAccount(name, balance) {
        this->transactionFee = fee;
    }
};

void CheckingAccount::withdraw(double amount) { // Includes a transcation fee that charges when using account
    double withdrawAmount = amount + transactionFee; //Adds the transaction fee to the current amount
    BankAccount::withdraw(withdrawAmount);
}
#endif //INHERITANCE_LAB_CHECKINGACCOUNT_H