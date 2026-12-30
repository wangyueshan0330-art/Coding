#include <iostream>
#include "bankAccount.h"

int main()
{
    BankAccount a{};
    BankAccount b{};

    a.deposit(500);
    a.withdraw(200);

    b.withdraw(300);

    a.printBalance();
    b.printBalance();

    std::cout << std::boolalpha;

    std::cout << a.isRicherThan(b) << '\n';
    std::cout << b.withdraw(1000) << '\n';

    // Additional tests
    std::cout << a.withdraw(-500) << '\n';
    std::cout << a.withdraw(0) << '\n';
    std::cout << b.deposit(-100) << '\n';

    a.printBalance();
    b.printBalance();

    return 0;
}