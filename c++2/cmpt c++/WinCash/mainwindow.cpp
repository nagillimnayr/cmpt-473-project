#include "mainwindow.h"
//#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QWidget(parent)

{
    setFixedSize(500, 500);
    topPanel= new TopPanel(this);
    bottomPanel = new BottomPanel(this);

}


