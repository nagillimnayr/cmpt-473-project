#include "mainwindow.h"
//#include "ui_mainwindow.h"
#include<QPushButton>
#include<QWidget>
#include<QApplication>

Mainwindow::Mainwindow(QWidget *parent)
    : QMainWindow(parent)

{

    setFixedSize(100, 50);
    Btn1 = new QPushButton("hello", this);
    Btn1 ->setGeometry(10, 10, 80, 30);
    Btn2 = new QPushButton("bye", this);
    Btn2 -> setGeometry(15, 30, 80, 30);
    connect(Btn1, SIGNAL(clicked()),this, SLOT(swap()));
}
void Mainwindow::swap(){
    QString temp = Btn1->text();
    Btn1->setText(Btn2->text());
    Btn2->setText(temp);
}

Mainwindow::~Mainwindow()
{

}

