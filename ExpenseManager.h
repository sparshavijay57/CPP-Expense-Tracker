#ifndef EXPENSE_MANAGER_H
#define EXPENSE_MANAGER_H

#include <vector>
#include "Expense.h"

class ExpenseManager {
private:
    vector<Expense> expenses;

public:
    void loadFromFile();
    void saveToFile();
    void addExpense();
    void viewExpenses();
    void categorySummary();
};

#endif
