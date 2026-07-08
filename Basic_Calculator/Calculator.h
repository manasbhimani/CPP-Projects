#ifndef CALCULATOR_H
#define CALCULATOR_H

#include <bits/stdc++.h>
using namespace std;

class Calculator
{
public:
    double add(double a, double b);

    double sub(double a, double b);

    double multiply(double a, double b);

    double divide(double a, double b);

    void AddToHistory(string s);

    void DisplayHistory();

    void ClearHistory();
};

#endif