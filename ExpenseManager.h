#ifndef EXPENSEMANAGER_H
#define EXPENSEMANAGER_H

#include <vector>
#include "Expense.h"

class ExpenseManager
{
private:
    vector<Expense> expenses;

public:
    void addExpense();
    void displayExpenses();
    void saveToFile();
    void loadFromFile();
    void deleteExpense();

    void searchByCategory();
    void calculateTotalExpense();
};

#endif