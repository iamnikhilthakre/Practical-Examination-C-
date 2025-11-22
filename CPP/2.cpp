#include <iostream>
using namespace std;

class BankAccount
{
private:
    string ownerName;
    int accountNumber;
    int balance;

public:
    BankAccount(string name, int accNum, int bal)
    {
        ownerName = name;
        accountNumber = accNum;
        balance = bal;
    }

    void credit(float amount)
    {
        if (amount > 0)
        {
            balance += amount;
            cout << "Amount credited successfully!" << endl;
        }
        else
        {
            cout << "Invalid Input. Cannot credit amount" << endl;
        }
    }
    void debit(float amount)
    {
        if (amount > 0 && amount <= balance)
        {
            balance -= amount;
            cout << "Amount debited successfully!" << endl;
        }
        else
        {
            cout << "Insufficient funds" << endl;
        }
    }

    void display()
    {
        cout <<  endl<<"*#*#*#*#*#*#*#*#*#*#*#*#" << endl;
        cout <<  endl<<"Bank Details" << endl;
        cout <<  endl<<"*#*#*#*#*#*#*#*#*#*#*#*#" << endl;
        cout << "Owner Name: " << ownerName << endl;
        cout << "Account Number: " << accountNumber << endl;
        cout << " Current balance: " << balance << endl;
    }
};
int main()
{
    BankAccount bank("Tom Cruise", 123456, 50000);

    bank.display();

    // Using public member functions (encapsulation)
    bank.credit(1500);
    bank.display();

    bank.debit(2000);
    bank.display();

    bank.debit(50000);
    return 0;
}