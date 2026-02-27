#ifndef COMPOSITION_LAB_TRANSACTION_H
#define COMPOSITION_LAB_TRANSACTION_H
#include <string>
#include<iostream>


struct Transaction {
    std::string type;
    double amt;
    std::string timestamp;

    Transaction(std::string type, double amt, std::string timestamp);
};

#endif //COMPOSITION_LAB_TRANSACTION_H