#include <iostream>
#include "ExpenseManager.h"

using namespace std;

int main() {
    ExpenseManager manager;
    manager.loadFromFile();

    int choice;

    do {
        cout << "\n--- Expense Tracker ---\n";
        cout << "1. Add Expense\n";
        cout << "2. View Expenses\n";
        cout << "3. Category Summary\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            manager.addExpense();
            break;
        case 2:
            manager.viewExpenses();
            break;
        case 3:
            manager.categorySummary();
            break;
        case 4:
            manager.saveToFile();
            cout << "Data saved. Exiting...\n";
            break;
        default:
            cout << "Invalid choice!\n";
        }

    } while (choice != 4);

    return 0;
}
