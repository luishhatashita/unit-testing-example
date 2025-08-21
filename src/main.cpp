#include <iostream>

#include "bankaccount.h"

int main(int argc, char* argv[]) 
{

    std::cout << "Hello world!" << std::endl;

    BankAccount account;

    std::cout << "Bank account balance : " << account.balance << std::endl;

    account.balance = 10;

    std::cout << "Bank account balance : " << account.balance << std::endl;

    return 0;
}
