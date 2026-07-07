#include "ATM.h"
#include <fstream>

ATM::ATM()
{
    loadAccounts();
}

void ATM::printLine()
{
    cout << "\n====================================================\n";
}

void ATM::printTitle(string title)
{
    printLine();
    cout << "\t\t" << title << endl;
    printLine();
}

void ATM::loadAccounts()
{

    ifstream file("accounts.txt");
    if (!file)
    {
        return;
    }

    int accountNumber;
    string name;
    int pin;
    double balance;

    while (file >> accountNumber >> name >> pin >> balance)
    {
        Account user(accountNumber, name, pin, balance);
        accounts.push_back(user);
    }

    file.close();
}

void ATM::saveAccounts()
{

    ofstream file("accounts.txt");
    for (Account &user : accounts)
    {
        file << user.getAccountNumber() << " "
             << user.getName() << " "
             << user.getPin() << " "
             << user.getBalance() << endl;
    }
    file.close();
}

void ATM::createAccount()
{
    string name;
    int accountNumber;
    double balance;
    int pin;

    printTitle("CREATE ACCOUNT");

    cout << "Enter Name             : ";
    // getline(cin,name);
    cin >> name;

    cout << "Create 4-digit PIN     : ";
    cin >> pin;
    if (pin < 1000 || pin > 9999)
    {
        cout << "\n INVALID PIN \n";
        return;
    }
    cout << "Initial Deposit (Rs.)  : ";
    cin >> balance;
    if (balance < 0)
    {
        cout << "INVALID AMOUNT!!!";
        return;
    }

    if (accounts.empty())
    {
        accountNumber = 101;
    }
    else
    {
        accountNumber = accounts.back().getAccountNumber() + 1;
    }

    Account user(accountNumber, name, pin, balance);

    accounts.push_back(user);

    saveAccounts();
    printTitle("ACCOUNT CREATED");
    cout << "Your Account Number is: " << accountNumber << endl<<endl;
}

int ATM::login()
{
    printTitle("      LOGIN");
    int accountNumber;
    int pin;

    cout << "Please Enter Account Number : ";
    cin >> accountNumber;

    cout << "Please Enter Pin            : ";
    cin >> pin;

    for (int i = 0; i < accounts.size(); i++)
    {
        if (accounts[i].isAccountNumber(accountNumber))
        {
            if (accounts[i].checkPin(pin))
            {
                printTitle("LOGIN SUCCESSFUL");
                cout << "Welcome, "
                     << accounts[i].getName()
                     << "!\n";
                return i;
            }
            else
            {
                cout << "\n Incorrect PIN!!\n";
                return -1;
            }
        }
    }
    cout << "\n Account Not Found\n";
    return -1;
}

double ATM::getBalance(int index)
{
    return accounts[index].getBalance();
}

void ATM::deposit(int index, double amt)
{
    if (amt <= 0)
    {
        cout << "Invalid Amount";
        return;
    }
    accounts[index].deposit(amt);
    printTitle("DEPOSIT SUCCESSFUL");

    cout << "Deposited Amount : Rs. "
         << amt << endl;

    cout << "Current Balance  : Rs. "
         << accounts[index].getBalance()
         << endl;

    printLine();
    saveAccounts(); // TO SAVE THE AMOUNT UPDATED BY USE IN MAIN HARD DISK MEMORY (INITIAL IT IS STORED IN VECTOR)
    addTransaction(to_string(accounts[index].getAccountNumber()) + " Deposit " + to_string(amt));
}

void ATM::withdraw(int index, double amount)
{
    if (accounts[index].withdraw(amount))
    {
        printTitle("WITHDRAW SUCCESSFUL");

        cout << "Withdrawn Amount : Rs. "
             << amount << endl;

        cout << "Remaining Balance: Rs. "
             << accounts[index].getBalance()
             << endl;

        printLine();
        saveAccounts(); // TO SAVE THE AMOUNT UPDATED BY USE IN MAIN HARD DISK MEMORY (INITIAL IT IS STORED IN VECTOR)
        addTransaction(to_string(accounts[index].getAccountNumber()) + " Withdraw " + to_string(amount));
    }
    else
    {
        cout << "\nInsufficient Balance\n";
    }
}

void ATM::transferMoney(int currentUser)
{
    int receiverAccount;
    double amount;

    cout << "Enter Receiver's Accont number: ";
    cin >> receiverAccount;

    if (receiverAccount == accounts[currentUser].getAccountNumber())
    {
        cout << " !! You cannot transfer money to your own account Use Deposit opiton to deposit money to your account !! \n";
        return;
    }
    cout << "Enter Amount to be Transfered to Account with Account number: " << "{" << receiverAccount << "}" << " : ";
    cin >> amount;
    if (amount <= 0)
    {
        cout << "\n \t\tInvalid Amount! Please enter a positive value.\n";
        return;
    }
    for (int i = 0; i < accounts.size(); i++)
    {
        if (accounts[i].isAccountNumber(receiverAccount))
        {
            if (accounts[currentUser].withdraw(amount))
            {
                accounts[i].deposit(amount);
                addTransaction(
                    to_string(accounts[currentUser].getAccountNumber()) +
                    " Transfer " +
                    to_string(amount) +
                    " To " +
                    to_string(accounts[i].getAccountNumber()));

                addTransaction(
                    to_string(accounts[i].getAccountNumber()) +
                    " Received " +
                    to_string(amount) +
                    " From " +
                    to_string(accounts[currentUser].getAccountNumber()));

                printTitle("TRANSFER SUCCESSFUL");

                cout << "Current Balance  : Rs. "
                     << accounts[currentUser].getBalance()
                     << endl;

                printLine();
                saveAccounts();
                cout << "\nTransfer Successful.!\n";
            }
            else
            {
                cout << "\n!! Insufficient Balance. !! \n";
            }
            return;
        }
    }
    cout << "\n !! Receiver's Account not found kindly check and re-enter the Receiver's Account number !! \n";
}

void ATM::addTransaction(string message)
{
    ofstream file("transactions.txt", ios::app);
    file << message << endl;
    file.close();
}

void ATM::showTransactions(int currentUser)
{

    ifstream file("transactions.txt");

    if (!file)
    {
        cout << "\n !! No Transaction History Found. !! \n";
        return;
    }
    printTitle("TRANSACTION HISTORY");
    int accountNumber = accounts[currentUser].getAccountNumber();

    string line;

    while (getline(file, line))
    {
        stringstream ss(line);

        int accNo;

        ss >> accNo;
        if (accNo == accountNumber)
        {
            cout << line << endl;
        }
    }
    printLine();
    file.close();
}
