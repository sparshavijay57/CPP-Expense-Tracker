#include "ExpenseManager.h"
#include <iostream>
#include <fstream>
#include <map>

using namespace std;

void ExpenseManager::loadFromFile() {
    ifstream file("expenses.txt");
    if (!file) return;

    string date, category, description;
    double amount;

    while (getline(file, date, '|')) {
        getline(file, category, '|');
        getline(file, description, '|');
        file >> amount;
        file.ignore();

        expenses.push_back(Expense(date, category, description, amount));
    }

    file.close();
}

void ExpenseManager::saveToFile() {
    ofstream file("expenses.txt");

    for (auto &e : expenses) {
        file << e.date << "|"
             << e.category << "|"
             << e.description << "|"
             << e.amount << endl;
    }

    file.close();
}

void ExpenseManager::addExpense() {
    string date, category, description;
    double amount;

    cout << "Enter date (DD-MM-YYYY): ";
    cin >> date;

    cout << "Enter category: ";
    cin >> category;

    cin.ignore();
    cout << "Enter description: ";
    getline(cin, description);

    cout << "Enter amount: ";
    cin >> amount;

    expenses.push_back(Expense(date, category, description, amount));
    cout << "Expense added successfully!\n";
}

void ExpenseManager::viewExpenses() {
    for (auto &e : expenses) {
        cout << e.date << " | "
             << e.category << " | "
             << e.description << " | Rs. "
             << e.amount << endl;
    }
}

void ExpenseManager::categorySummary() {
    map<string, double> summary;

    for (auto &e : expenses) {
        summary[e.category] += e.amount;
    }

    cout << "\nCategory-wise Summary:\n";
    for (auto &pair : summary) {
        cout << pair.first << " : Rs. " << pair.second << endl;
    }
}
