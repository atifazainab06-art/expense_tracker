#include <iostream>
#include "ExpenseManager.h"

using namespace std;

int main()
{
    ExpenseManager manager;

    manager.loadFromFile();

    int choice;

    do
    {
        cout << "\n===== Expense Tracker =====\n";

        cout << "1. Add Expense\n";
        cout << "2. View Expenses\n";
        cout << "3. Delete Expense\n";
        cout << "4. Search By Category\n";
        cout << "5. Total Expense\n";
        cout << "6. Save Data\n";
        cout << "0. Exit\n";

        cout << "\nEnter Choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                manager.addExpense();
                break;

            case 2:
                manager.displayExpenses();
                break;

            case 3:
                manager.deleteExpense();
                break;

            case 4:
                manager.searchByCategory();
                break;

            case 5:
                manager.calculateTotalExpense();
                break;

            case 6:
                manager.saveToFile();
                cout << "Saved Successfully\n";
                break;

            case 0:
                manager.saveToFile();
                cout << "Goodbye\n";
                break;

            default:
                cout << "Invalid Choice\n";
        }

    } while(choice != 0);

    return 0;
}