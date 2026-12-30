#ifndef BANKACCOUNT_H
#define BANKACCOUNT_H
class BankAccount
{
    private:
    double balance=1000.0;
    public:
    bool deposit(double amount);
    bool withdraw(double amount);
    double getBalance() const;
    void printBalance() const;
    bool isRicherThan(const BankAccount& other) const;
};
#endif