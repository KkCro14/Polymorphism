#include <iostream>
using namespace std;

class BankAccount
{
private:
    double balance;
public:
    //set balance
    void setBalance(double balance)
    {
        this ->balance = balance;
    }
   
    //overload the ==  operator
    bool operator == (const BankAccount& other) const
    {
        if(this->balance == other.balance)
        {
            return true;
        }
        else
        {
            return false;
        }
    }


};

int main()
{
    //create two bank account objects
    BankAccount account1, account2;
    double balance1, balance2;

    cout << "Enter balance for account 1: ";
    cin >> balance1;
    cout << "Enter balance for account 2: ";
    cin >> balance2;

    account1.setBalance(balance1);
    account2.setBalance(balance2);

    //compare the two accounts
    if(account1 == account2)
    {
        cout << "The balances are equal." << endl;
    }
    else    {
        cout << "The balances are not equal." << endl;
    }
    
        
    return 0;
}