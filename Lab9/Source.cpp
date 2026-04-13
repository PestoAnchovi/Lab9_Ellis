/**
 * @file Lab8_Eellis28.cpp
 * @author Elijah Ellis
 * @date 2025-04-12
 * @brief A banking simulation interacting with Account and Customer objects.
 */

#include<iostream>
#include "Account.h"

void printMenu();
int getMenuOption();
bool isAmountValid(double amount);
bool isMenuChoiceValid(int choice);
void printInvalidMenuChoiceMessage();

const int DEPOSIT = 1;
const int WITHDRAWAL = 2;
const int CLOSE_OF_BUSINESS = 3;
const int QUIT = 4;

int main()
{
    // just use dummy data for now for the customer and the account
    // we care about interacting with account object for this lab
    Customer customer("0123456789", "customer@cscc.edu");
    // SavingsAccount replaces Acount oject, stores it in pointer of type Account*
    Account* account = new SavingsAccount("0123456789", 100.00, customer, 0.03);

    account->printAccountInfo();

    double depoAmount = 0.0;
    double withAmount = 0.0;
    int menuChoice = getMenuOption();
    while (menuChoice != QUIT)
    {
        switch (menuChoice)
        {
            /*
                EDIT: Asks the user for deposit ammount.
                Deposit is valid as long as it remains above 0
                The valid input is deposited into the user's account
            */
        case DEPOSIT:
            cout << "Please enter your deposit amount: ";
            cin >> depoAmount;

            if (depoAmount <= 0) {
                cout << "This disposit amount is invalid. Please deposit an amount greater than 0." << endl;
            }
            else {
                account->deposit(depoAmount);
            }
            break;
            /*
                EDIT: Asks the user for withdraw ammount.
                Withdraw is valid as long as it remains above 0
                The valid input is withdrawn into the user's account
            */
        case WITHDRAWAL:
            cout << "Please enter withdrawal amount: ";
            cin >> withAmount;

            if (withAmount <= 0) {
                cout << "This withdraw amount is invalid. Please withdraw an amount greater than 0." << endl;
            }
            else {
                account->withdraw(withAmount);
            }
            break;
            //EDIT: Function call for the user
        case CLOSE_OF_BUSINESS:
            account->closeOfBusiness();
            account->Save();
            break;
        }

        menuChoice = getMenuOption();
    }
}

void printMenu()
{
    cout << "\nCSCC Bank and Trust" << endl;
    cout << "Select an option:" << endl;
    cout << DEPOSIT << ". Make a deposit" << endl;
    cout << WITHDRAWAL << ". Make a withdrawal" << endl;
    cout << CLOSE_OF_BUSINESS << ". Close of Business" << endl;
    cout << QUIT << ". Quit" << endl;
}

int getMenuOption()
{
    int choice = 0;

    do
    {
        printMenu();
        cin >> choice;

        if (!isMenuChoiceValid(choice))
        {
            printInvalidMenuChoiceMessage();
        }
    } while (!isMenuChoiceValid(choice));

    return choice;
}

bool isMenuChoiceValid(int choice)
{
    return choice >= DEPOSIT and choice <= QUIT;
}

bool isAmountValid(double amount)
{
    return amount > 0;
}

void printInvalidMenuChoiceMessage()
{
    cout << "Invalid option selected. Please try again." << endl;
}