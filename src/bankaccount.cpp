#include "bankaccount.h"

BankAccount::BankAccount() {
    balance = 0;
};

BankAccount::~BankAccount() {
};

void BankAccount::deposit(int amount) 
{
    balance += amount;
};

bool BankAccount::withdraw(int amount) 
{
    if (amount <= balance) 
    {
        balance -= amount;
        return true;
    }
    return false;
};
