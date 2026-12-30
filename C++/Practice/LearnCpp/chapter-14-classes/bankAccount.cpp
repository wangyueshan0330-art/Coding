#include <iostream>
#include "bankAccount.h"
bool BankAccount::deposit(double amount){
    if (amount > 0){
        balance += amount;
        return true;
    }
    return false;
}
bool BankAccount::withdraw(double amount){
    if(amount<=balance&&amount>0){
        balance-=amount;
        return true;
    }
    return false;
}
double BankAccount::getBalance() const{
    return balance;
}
bool BankAccount::isRicherThan(const BankAccount& other) const{
    return balance > other.balance;
}
void BankAccount::printBalance() const{
    std::cout<<"Balance: "<<balance<<"\n";
}