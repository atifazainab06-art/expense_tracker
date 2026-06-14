#include "Expense.h"

Expense::Expense()
{
}

Expense::Expense(
    string date,
    string category,
    double amount,
    string description
)
{
    this->date = date;
    this->category = category;
    this->amount = amount;
    this->description = description;
}

string Expense::getDate() const
{
    return date;
}

string Expense::getCategory() const
{
    return category;
}

double Expense::getAmount() const
{
    return amount;
}

string Expense::getDescription() const
{
    return description;
}

string Expense::toFileString() const
{
    return date + "|" +
           category + "|" +
           to_string(amount) + "|" +
           description;
}