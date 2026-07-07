#include <bits/stdc++.h>
#include "ATM.h"
using namespace std;

// to compile and run this ATM Simulator write in terminate
// cd ATM_Simulator
// g++ main.cpp ATM.cpp Account.cpp -o atm.exe
// ./atm.exe
int main()
{
    cout << "\n\n";
    cout << "***********************************************\n";
    cout << "*                                             *\n";
    cout << "*          C++ ATM SIMULATOR PROJECT          *\n";
    cout << "*                                             *\n";
    cout << "***********************************************\n";
    ATM atm;
    int choice;
    while (true)
    {
        cout << "\n====================================================\n";
        cout << "\t      WELCOME TO ATM SIMULATOR\n";
        cout << "====================================================\n\n";

        cout << "1. Create Account\n";
        cout << "2. Login\n";
        cout << "3. Exit\n";

        cout << "\n----------------------------------------------------\n";
        cout << "Enter Choice : ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            atm.createAccount();
            break;

        case 2:
        {
            int currentUser = atm.login();
            if (currentUser == -1)
                break;

            int option;
            while (true)
            {
                cout << "\n------ ATM MENU ------\n";
                cout << "1. Check Balance\n";
                cout << "2. Deposit\n";
                cout << "3. Withdraw\n";
                cout << "4. Transfer Money\n";
                cout << "5. Transaction History\n";
                cout << "6. Logout\n";
                cout << "Enter Choice: ";
                cin >> option;

                switch (option)
                {
                case 1:
                    cout << "Current Balance: "
                         << atm.getBalance(currentUser)
                         << endl;
                    break;

                case 2:
                    double amount;
                    cout << "Enter Amount to deposit: ";
                    cin >> amount;
                    if (amount <= 0)
                    {
                        cout << "\n \t\tInvalid Amount! Please enter a positive value.\n";
                        break;
                    }
                    atm.deposit(currentUser, amount);
                    break;

                case 3:
                    double amt;
                    cout << "Enter Amount to Withdraw: ";
                    cin >> amt;
                    if (amt <= 0)
                    {
                        cout << "\n \t\tInvalid Amount! Please enter a positive value.\n";
                        break;
                    }
                    atm.withdraw(currentUser, amt);
                    break;

                case 4:
                    atm.transferMoney(currentUser);
                    break;

                case 5:
                    atm.showTransactions(currentUser);
                    break;

                case 6:
                    cout << "\n \t\t Logged out Successfully. \n";
                    cout << " \t\t Thank you for using our ATM.\n";
                    break;

                default:
                    cout << "\n \t\tInvalid Choice.\n";
                }

                if (option == 6)
                    break;
            }
        }
        break;
        case 3:
            cout << "\n \t\t Thank You For Using ATM.\n";
            break;
        default:
            cout << "\n \t\t Invalid Choice.\n";
        }
        if (choice == 3)
            break;
    }
    return 0;
}