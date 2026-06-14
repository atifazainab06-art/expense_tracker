#include "ExpenseManager.h"

#include <iostream>
#include <fstream>
#include <sstream>

using namespace std;

void ExpenseManager::addExpense()
{
    string date;
    string category;
    string description;
    double amount;

    cout << "Date (DD-MM-YYYY): ";
    cin >> date;

    cout << "Category: ";
    cin >> category;

    cout << "Amount: ";
    cin >> amount;

    cin.ignore();

    cout << "Description: ";
    getline(cin, description);

    expenses.push_back(
        Expense(
            date,
            category,
            amount,
            description
        )
    );

    cout << "\nExpense Added Successfully\n";
}

void ExpenseManager::displayExpenses()
{
    if(expenses.empty())
    {
        cout << "\nNo expenses found\n";
        return;
    }

    for(size_t i = 0; i < expenses.size(); i++)
    {
        cout << "\nRecord " << i + 1 << endl;

        cout << "Date: "
             << expenses[i].getDate() << endl;

        cout << "Category: "
             << expenses[i].getCategory() << endl;

        cout << "Amount: "
             << expenses[i].getAmount() << endl;

        cout << "Description: "
             << expenses[i].getDescription() << endl;
    }
}

void ExpenseManager::saveToFile()
{
    ofstream file("data/expenses.txt");

    for(auto expense : expenses)
    {
        file << expense.toFileString() << endl;
    }

    file.close();
}

void ExpenseManager::loadFromFile()
{
    expenses.clear();

    ifstream file("data/expenses.txt");

    string line;

    while(getline(file, line))
    {
        stringstream ss(line);

        string date;
        string category;
        string amountStr;
        string description;

        getline(ss, date, '|');
        getline(ss, category, '|');
        getline(ss, amountStr, '|');
        getline(ss, description);

        expenses.push_back(
            Expense(
                date,
                category,
                stod(amountStr),
                description
            )
        );
    }

    file.close();
}

void ExpenseManager::deleteExpense()
{
    int index;

    displayExpenses();

    cout << "\nEnter record number to delete: ";
    cin >> index;

    if(index > 0 &&
       index <= expenses.size())
    {
        expenses.erase(
            expenses.begin() + index - 1
        );

        cout << "Deleted Successfully\n";
    }
}

void ExpenseManager::searchByCategory()
{
    string category;

    cout << "Enter category: ";
    cin >> category;

    for(auto expense : expenses)
    {
        if(expense.getCategory() == category)
        {
            cout
            << expense.getDate()
            << " "
            << expense.getAmount()
            << endl;
        }
    }
}

void ExpenseManager::calculateTotalExpense()
{
    double total = 0;

    for(auto expense : expenses)
    {
        total += expense.getAmount();
    }

    cout << "\nTotal Expense: "
         << total
         << endl;
}