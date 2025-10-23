#include "Account.h"

Account::Account(QString accNo, QString pwd, QString fullName, QString addr, QString phone, QString id)
    : accountNumber(accNo), password(pwd), name(fullName), address(addr), phoneNumber(phone), idCard(id)
{}

QString Account::getAccountNumber() const { return accountNumber; }
QString Account::getPassword() const { return password; }
QString Account::getName() const { return name; }
QString Account::getAddress() const { return address; }
QString Account::getPhoneNumber() const { return phoneNumber; }
QString Account::getIdCard() const { return idCard; }
