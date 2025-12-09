#pragma once
#include <string>
using namespace std;

class Account {
public:
    enum class Type { Savings, Current, Unknown };

private:
    string accountNumber;
    string holderName;
    Type accountType = Type::Unknown;
    double balance = 0.0;
    string createdOn;
    int pin = 0;

public:
    Account() = default;
    Account(const string &accNo, const string &name, Type type, double initialBalance, int pin);

    // Getters
    string getAccountNumber() const;
    string getHolderName() const;
    Type getAccountType() const;
    double getBalance() const;
    string getCreatedOn() const

   
};
