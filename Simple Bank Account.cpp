#include <iostream>
using namespace std;

class BankAccount
{
private:
    float balance;
public:
    BankAccount()
    {
        balance = 0;
    }

    void deposit(float amount)
    {
        if (amount > 0)
        {
            balance += amount;
        }
    }

    void withdraw(float amount)
    {
        if (amount > 0 && amount <= balance)
        {
            balance += amount;
        }
        else
        {
            cout << "Insuffecient balance!" << endl;
        }
    }

    void display_balance()
    {
        cout << "Current Balance: " << balance << endl;
    }
};

int main()
{
    BankAccount acc;

    acc.deposit(500);
    acc.display_balance();

    acc.withdraw(200);
    acc.display_balance();

    acc.withdraw(1000);

    return 0;
}