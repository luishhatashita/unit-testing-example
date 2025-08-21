#ifndef EXAMPLE_BANKACCOUNT_H_
#define EXAMPLE_BANKACCOUNT_H_

class BankAccount
{
    public:
        BankAccount();
        ~BankAccount();

        void deposit(int);
        bool withdraw(int);

        int balance;
    private:
    protected:
};

#endif // BANKACCOUNT_H_
