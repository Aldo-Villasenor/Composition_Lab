cmake_minimum_required(VERSION 4.1)
project(Composition_Lab)

set(CMAKE_CXX_STANDARD 20)

add_executable(Composition_Lab main.cpp
        BankAccount.h
        CheckingAccount.h
        SavingsAccount.h
        Transaction.h)
