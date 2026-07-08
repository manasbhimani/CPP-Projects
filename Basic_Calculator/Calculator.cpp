#include "Calculator.h"
#include <fstream>
double Calculator::add(double a, double b)
{
    return a + b;
}

double Calculator::sub(double a, double b)
{
    return a - b;
}

double Calculator::multiply(double a, double b)
{
    return a * b;
}

double Calculator::divide(double a, double b)
{
    if (b == 0)
    {
        throw runtime_error("Cannot divide by zero");
    }

    return a / b;
}

void Calculator::AddToHistory(string s)
{
    ofstream file;

    file.open("history.txt", ios::app);

    file << s << endl;

    file.close();
}

void Calculator::DisplayHistory()
{
    ifstream file;

    file.open("history.txt");

    string line;

    while (getline(file, line))
    {

        cout << line << endl;
    }

    file.close();
}

void Calculator::ClearHistory()
{
    ofstream file;

    file.open("history.txt");

    file.close();

    cout << "History Cleared Successfully\n";
}