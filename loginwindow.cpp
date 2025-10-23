#include "Loginwindow.h"
#include <QPushButton>
#include <QLineEdit>
#include <QLabel>
#include <QMessageBox>
#include <QVBoxLayout>

LoginWindow::LoginWindow(QWidget *parent)
    : QWidget(parent)
{
    setWindowTitle("ATM 登录");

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

    QPushButton *loginButton = new QPushButton("登录");
    layout->addWidget(loginButton);

    QPushButton *registerButton = new QPushButton("注册");
    layout->addWidget(registerButton);

    connect(loginButton, &QPushButton::clicked, this, &LoginWindow::onLoginButtonClicked);
    connect(registerButton, &QPushButton::clicked, this, &LoginWindow::onRegisterButtonClicked);

    setLayout(layout);
}

LoginWindow::~LoginWindow() {}

void LoginWindow::onLoginButtonClicked()
{
    // 这里只是模拟，实际上会根据输入的用户名和密码进行验证
    QString accountNumber = "123456";  // 账户号
    QString password = "1234";         // 密码

    if (accountNumber == "123456" && password == "1234") {
        QMessageBox::information(this, "登录成功", "欢迎使用ATM系统！");
    } else {
        QMessageBox::warning(this, "登录失败", "用户名或密码错误！");
    }
}

void LoginWindow::onRegisterButtonClicked()
{
    // 跳转到注册界面（这里简化处理）
    QMessageBox::information(this, "注册", "进入注册页面！");
}
