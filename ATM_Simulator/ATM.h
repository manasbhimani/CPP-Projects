#ifndef ATM_H
#define ATM_H

#include <bits/stdc++.h>
#include "Account.h"

using namespace std;
class ATM{

private:
    vector<Account> accounts;

public:
    ATM();

    void printLine();

    void printTitle(string title);
    
    void loadAccounts();

    void saveAccounts();

    void createAccount();

    int login();

    void transferMoney(int currentUser);

    double getBalance(int index);

    void deposit(int index,double amt);

    void withdraw(int index,double amt);

    void addTransaction(string message); 

    void showTransactions(int currentUser);
};

#endif