#include "Registerwindow.h"
#include <QPushButton>
#include <QLineEdit>
#include <QLabel>
#include <QVBoxLayout>
#include <QMessageBox>

RegisterWindow::RegisterWindow(QWidget *parent)
    : QWidget(parent)
{
    setWindowTitle("ATM 注册");

    QVBoxLayout *layout = new QVBoxLayout;

    QLabel *label1 = new QLabel("账户号:");
    layout->addWidget(label1);
    QLineEdit *accountNumberEdit = new QLineEdit;
    layout->addWidget(accountNumberEdit);

    QLabel *label2 = new QLabel("密码:");
    layout->addWidget(label2);
    QLineEdit *passwordEdit = new QLineEdit;
    passwordEdit->setEchoMode(QLineEdit::Password);
    layout->addWidget(passwordEdit);

    QPushButton *registerButton = new QPushButton("注册");
    layout->addWidget(registerButton);

    connect(registerButton, &QPushButton::clicked, this, &RegisterWindow::onRegisterButtonClicked);

    setLayout(layout);
}

RegisterWindow::~RegisterWindow() {}

void RegisterWindow::onRegisterButtonClicked()
{
    // 模拟注册功能
    QMessageBox::information(this, "注册成功", "您的账户已成功创建！");
}
