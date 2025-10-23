#include "Atm.h"
#include <iostream>
#include <algorithm>

void ATM::createAccount(Account* account)
{
    accounts.push_back(account);
}

Account* ATM::login(QString accNo, QString pwd)
{
    for (Account* acc : accounts)
    {
        if (acc->getAccountNumber() == accNo && acc->getPassword() == pwd)
        {
            return acc;
        }
    }
    return nullptr;  // 未找到账户
}

void ATM::deleteAccount(QString accNo)
{
    auto it = std::remove_if(accounts.begin(), accounts.end(), [accNo](Account* acc) {
        return acc->getAccountNumber() == accNo;
    });

    if (it != accounts.end()) {
        accounts.erase(it, accounts.end());
    }
}

void ATM::displayAllAccounts()
{
    for (const Account* acc : accounts)
    {
        acc->display();
    }
}
