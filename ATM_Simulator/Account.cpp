#include "Account.h"

Account::Account(int ano, string name, int p, double amt)
{
    this->accountNumber=ano;
    this->name=name;
    this->pin=p;
    this->balance=amt;
}
int Account::getAccountNumber(){
    return accountNumber;
}
bool Account::isAccountNumber(int enteredAccountNumber)
{
    return accountNumber == enteredAccountNumber;
}
string Account::getName()
{
    return name;
}
int Account::getPin(){
    return pin;
}
bool Account::checkPin(int p)
{
    return p == pin;
}
double Account::getBalance()
{
    return balance;
}
void Account::deposit(double amt)
{
    balance += amt;
}
bool Account::withdraw(double amt)
{
    if (amt > balance)
    {
        return false;
    }

    balance -= amt;

    return true;
}