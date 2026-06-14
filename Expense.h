#ifndef EXPENSE_H
#define EXPENSE_H

#include <string>
using namespace std;

class Expense
{
private:
    string date;
    string category;
    double amount;
    string description;

public:
    Expense();

    Expense(
        string date,
        string category,
        double amount,
        string description
    );

    string getDate() const;
    string getCategory() const;
    double getAmount() const;
    string getDescription() const;

    string toFileString() const;
};

#endif