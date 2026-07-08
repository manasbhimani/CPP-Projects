#include <bits/stdc++.h>
#include "Calculator.h"

using namespace std;

// to compile and run this version 2 claculator write in terminate
// cd "Basic_Calculator"
// g++ main.cpp Calculator.cpp -o calculator
// ./calculator

int main()
{

    Calculator c;

    while (true)
    {
        cout << "\n\n====== BASIC CALCULATOR ======";

        cout << "\n1. Add";
        cout << "\n2. Subtract";
        cout << "\n3. Multiply";
        cout << "\n4. Divide";
        cout << "\n5. Display History";
        cout << "\n6. Clear History";
        cout << "\n7. Exit";

        int choice;

        cout << "\n\nEnter choice: ";
        cin >> choice;

        if (choice == 7)
        {
            cout << "Thank You!";
            break;
        }

        if (choice == 5)
        {

            c.DisplayHistory();

            continue;
        }

        if (choice == 6)
        {

            c.ClearHistory();

            continue;
        }

        double a, b;

        cout << "Enter two numbers: ";

        cin >> a >> b;

        double result;

        string s;

        try
        {
            switch (choice)
            {

            case 1:

                result = c.add(a, b);

                s = to_string(a) + " + " + to_string(b) + " = " + to_string(result);

                break;

            case 2:

                result = c.sub(a, b);

                s = to_string(a) + " - " + to_string(b) + " = " + to_string(result);

                break;

            case 3:

                result = c.multiply(a, b);

                s = to_string(a) + " * " + to_string(b) + " = " + to_string(result);

                break;

            case 4:

                result = c.divide(a, b);

                s = to_string(a) + " / " + to_string(b) + " = " + to_string(result);

                break;

            default:

                cout << "Invalid Choice";

                continue;
            }

            cout << "Result = " << result;

            c.AddToHistory(s);
        }

        catch (exception &e)
        {
            cout << "Error: " << e.what();
        }
    }

    return 0;
}