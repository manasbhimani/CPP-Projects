#include <bits/stdc++.h>
using namespace std;

class Calculator
{
private:
    vector<string> history;

public:
    double add(double a, double b)
    {
        return a + b;
    }
    double sub(double a, double b)
    {
        return a - b;
    }
    double multiply(double a, double b)
    {
        return a * b;
    }

    double divide(double a, double b)
    {
        if (b == 0)
        {
            cout << "Cannot divide by zero";
            return 0;
        }

        return a / b;
    }

    void AddToHistory(string s)
    {
        history.push_back(s);
    }

    void DisplayHistory()
    {
        if (history.size() == 0)
        {
            cout << "No recent History";
            return;
        }
        for (string x : history)
        {
            cout << x << endl;
        }
    }
};
int main()
{
    Calculator c;
    while (true)
    {
        cout << "\n1.Add";
        cout << "\n2.Subtract";
        cout << "\n3.Multiply";
        cout << "\n4.Divide";
        cout << "\n5.Exit";
        cout << "\n6.Display past history";
        int choice;
        cout << "\nEnter choice:";
        cin >> choice;

        if (choice == 5)
        {
            break;
        }
        else if (choice == 6)
        {
            c.DisplayHistory();
            continue;
        }
        else if(choice>6){
            cout<<"INVLID CHOICE";
            continue;
        }
        double a, b;
        cout << "Enter Numbers";
        cin >> a >> b;

        string s;
        double result;
        switch (choice)
        {
        case 1:
            result = c.add(a, b);
            cout << result;
            s = to_string(a) + " + " + to_string(b) + " = " + to_string(result);
            break;
        case 2:
            result = c.sub(a, b);
            cout << result;
            s = to_string(a) + " - " + to_string(b) + " = " + to_string(result);
            break;
        case 3:
            result = c.multiply(a, b);
            cout << result;
            s = to_string(a) + " * " + to_string(b) + " = " + to_string(result);
            break;
        case 4:
            result = c.divide(a, b);
            cout << result;
            s = to_string(a) + " / " + to_string(b) + " = " + to_string(result);
            break;
        default:
            cout << "INVALID CHOICE";
            continue;
        }
        c.AddToHistory(s);
    }
    return 0;
}