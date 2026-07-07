#ifndef ACCOUNT_H
#define ACCOUNT_H

#include <bits/stdc++.h>
using namespace std;

class Account
{
private:
    int accountNumber;
    string name;
    int pin;
    double balance;

public:
    Account(int, string, int, double);

    int getAccountNumber();
    
    bool isAccountNumber(int);

    string getName();

    int getPin();

    bool checkPin(int);

    double getBalance();

    void deposit(double);

    bool withdraw(double);
};

#endif