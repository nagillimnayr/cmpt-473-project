#include "mainwindow.h"
#include<QPushButton>
#include<QApplication>

Window::Window(QWidget *parent)
    : QWidget(parent)

{

    setFixedSize(100, 50);
    btn1 = new QPushButton("hello", this);
    btn1->setGeometry(10, 10, 80, 30);
    btn2 = new QPushButton("BYE", this);
    btn2->setGeometry(10, 30, 80, 38);
    connect(btn1, SIGNAL(clicked()),this,SLOT(swap()));
}

Window::~Window()
{
}

void Window::swap(){
    QString temp = btn1->text();
    btn1->setText( btn2->text());
    btn2->setText(temp);

}
