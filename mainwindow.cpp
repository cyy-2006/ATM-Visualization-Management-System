#include "mainwindow.h"
#include <QPushButton>
#include <QVBoxLayout>
#include <QMessageBox>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
{
    setupUI();
}

MainWindow::~MainWindow() {}

void MainWindow::setupUI()
{
    QWidget *centralWidget = new QWidget(this);
    QVBoxLayout *layout = new QVBoxLayout;

    QPushButton *depositButton = new QPushButton("存款");
    layout->addWidget(depositButton);

    QPushButton *withdrawButton = new QPushButton("取款");
    layout->addWidget(withdrawButton);

    QPushButton *balanceButton = new QPushButton("查询余额");
    layout->addWidget(balanceButton);

    QPushButton *logoutButton = new QPushButton("退出登录");
    layout->addWidget(logoutButton);

    centralWidget->setLayout(layout);
    setCentralWidget(centralWidget);
}
