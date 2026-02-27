#ifndef INHERITANCE_LAB_BANKACCOUNT_H
#define INHERITANCE_LAB_BANKACCOUNT_H
#include<utility>
#include "Transaction.h"



class BankAccount {
protected:
    std::string accountHolderName;
    double balance;
    std::vector<Transaction> transactionHistory;

    bool operator<(const BankAccount& other) const {
        return this -> balance < other.balance;
    }
    bool operator>(const BankAccount& other) const {
        return this -> balance > other.balance;
    }

public:
    virtual ~BankAccount() {}

    BankAccount(const BankAccount& other) : accountHolderName(other.accountHolderName),
                                            balance(other.balance) {}

    BankAccount& operator=(const BankAccount& other) {
        if (this != &other) {
            accountHolderName = other.accountHolderName;
            balance = other.balance;
        }
        return *this;
    }

    BankAccount& operator+=(double amount);
    BankAccount& operator-=(double amount);

    BankAccount() :  accountHolderName("Unknown"), balance(0.0) {}

    BankAccount(std::string accountName, double bal)
        : accountHolderName(std::move(accountName)), balance(bal) {}

    std::string getAccountHolderName() const { return accountHolderName; }
    double getBalance() const { return balance; }

    static void printAccount(const BankAccount& account);
    static BankAccount createAccountFromInput();

    void setAccountHolderName(const std::string &accountName) { this->accountHolderName = accountName; }

    bool deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            return true;
        }
        return false;
    }
     bool withdraw(double amount) {
        if (amount > 0 && amount <= balance) {
            balance -= amount;
            return true;
        }
        return false;
    }
    void printHistory() const {
        std::cout <<" Transaction History for " << accountHolderName << std::endl;

        if (transactionHistory.empty()) {
            std::cout << "No transactions available." << std::endl;
        } else {
            for (const auto& type : transactionHistory) {
                std::cout << "(" << type.timestamp << ") "
                << type.type << ": $" << type.amt << std::endl;
            }
        }
    }
    BankAccount& operator+(double amount) {
        deposit(amount);
        return *this;
    }
    BankAccount& operator-(double amount) {
        withdraw(amount);
        return *this;
    }
};
#endif //INHERITANCE_LAB_BANKACCOUNT_H

