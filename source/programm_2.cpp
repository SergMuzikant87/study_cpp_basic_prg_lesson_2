#include <iostream>
#include <string>
#include <clocale>

struct Account
{
    std::string name;
    unsigned int number;
    int balance;

    Account();
    void balance_set();
    void print(void);
};

void account_balance_set(Account * account, int balance);

int main(int argc, char * argv[])
{
    setlocale(LC_ALL, "Russian");
    Account account;
    account.balance_set();
    account.print();
    return 0;
}

Account::Account()
{
    std::cout << "Введите номер счёта: ";
    std::cin >> this->number;
    std::cout << "Введите имя владельца: ";
    std::cin >> this->name;
    std::cout << "Введите баланс: ";
    std::cin >> this->balance;
}

void Account::balance_set()
{
    int balance_new {};
    std::cout << "Введите новый баланс: ";
    std::cin >> balance_new;
    account_balance_set(this, balance_new);
}

void Account::print(void)
{
    std::cout << "Ваш счёт: " << this->name << ", " << this->number << ", " << this->balance << std::endl;
}

void account_balance_set(Account * account, int balance)
{
    account->balance = balance;
}