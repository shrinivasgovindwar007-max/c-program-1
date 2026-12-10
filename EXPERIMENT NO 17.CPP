#include <iostream>
using namespace std;

int main()
{
    int a = 10, b = 0;

    // Divide by Zero
    try
    {
        if(b == 0)
            throw b;

        cout << "Division: " << a / b << endl;
    }
    catch(int x)
    {
        cout << "Division by Zero Error" << endl;
    }

    // Bank Withdrawal
    int balance = 5000;
    int amount = 6000;

    try
    {
        if(amount <= 0)
            throw 1;

        if(amount > balance)
            throw 2;

        balance = balance - amount;

        cout << "Withdrawal Successful" << endl;
        cout << "Balance: " << balance << endl;
    }
    catch(int x)
    {
        if(x == 1)
            cout << "Invalid Withdrawal Amount" << endl;

        else if(x == 2)
            cout << "Insufficient Balance" << endl;
    }

    // Multiple Exceptions
    try
    {
        int n = -5;

        if(n < 0)
            throw n;

        cout << "Value: " << n << endl;
    }
    catch(int x)
    {
        cout << "Negative Value Exception" << endl;
    }
    catch(...)
    {
        cout << "Unknown Exception" << endl;
    }

    return 0;
}