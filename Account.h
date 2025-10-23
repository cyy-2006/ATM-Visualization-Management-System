#ifndef ACCOUNT_H
#define ACCOUNT_H

#include <QString>

class Account {
protected:
    QString accountNumber;
    QString password;
    QString name;
    QString gender;
    QString address;
    QString phone;
    QString idNumber;
    double balance;
    int loginCount;

public:
    Account(const QString &accNum, const QString &pwd, const QString &name,
            const QString &gender, const QString &addr, const QString &phone, const QString &idNum);

    virtual ~Account() {}

    QString getAccountNumber() const;
    QString getName() const;
    bool verifyPassword(const QString &pwd) const;
    virtual void deposit(double amount);
    virtual bool withdraw(double amount);
    double getBalance() const;
    void incrementLoginCount();
    int getLoginCount() const;
    virtual double calculateInterest() const = 0;  // 纯虚函数
    virtual QString getType() const = 0;
};

class DebitAccount : public Account {
public:
    DebitAccount(const QString &accNum, const QString &pwd, const QString &name,
                 const QString &gender, const QString &addr, const QString &phone, const QString &idNum);

    double calculateInterest() const override;
    QString getType() const override;
};

class CreditAccount : public Account {
protected:
    double creditLimit;

public:
    CreditAccount(const QString &accNum, const QString &pwd, const QString &name,
                  const QString &gender, const QString &addr, const QString &phone, const QString &idNum, double limit = 5000.0);

    bool withdraw(double amount) override;
    double calculateInterest() const override;
    QString getType() const override;
};

class CompoundAccount : public DebitAccount, public CreditAccount {
public:
    CompoundAccount(const QString &accNum, const QString &pwd, const QString &name,
                    const QString &gender, const QString &addr, const QString &phone, const QString &idNum, double limit = 5000.0);

    bool withdraw(double amount) override;
    double calculateInterest() const override;
    QString getType() const override;
};

#endif // ACCOUNT_H
