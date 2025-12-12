#pragma once
#include <string>
using namespace std;

class Account {
public:

private:
    static int nextAccountNumber;
    string holderName;
    int phoneNumber = 0;
    string address;
    double balance = 0.0;
    int accountNumber;
    int pin = 0;


public:
    
    //setters
    void setHolderName();
    void setPhoneNumber();

   
};
