#ifndef EXPENSE_H
#define EXPENSE_H

#include <string>
using namespace std;

class Expense {
public:
    string date;
    string category;
    string description;
    double amount;

    Expense(string d, string c, string desc, double amt);
};

#endif
