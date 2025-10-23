#ifndef ATM_H
#define ATM_H

#include "Account.h"
#include <QVector>

class ATM {
private:
    QVector<Account*> accounts;
    Account* currentAccount;

public:
    ATM();
    ~ATM();

    bool login(const QString &accNum, const QString &password);
    void logout();
    bool registerAccount(Account *account);
    bool deleteAccount(const QString &accNum);
    Account* findAccount(const QString &accNum);
    void saveAccounts();
    void loadAccounts();
    Account* getCurrentAccount() const;
};

#endif // ATM_H
