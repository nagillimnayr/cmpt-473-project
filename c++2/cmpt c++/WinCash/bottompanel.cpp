#include "bottompanel.h"

//lab202245
#include <QApplication>
#include <QWidget>
#include <QPushButton>
#include <QLabel>

BottomPanel::BottomPanel(QWidget *parent): QWidget(parent)
{
    //this -> setGeometry(0, 100, 400, 200);
    RestartBtn = new QPushButton("Restart", this);
    QuitBtn = new QPushButton("Quit", this);
    RestartBtn -> setGeometry(0, 10, 40,25);
    QuitBtn -> setGeometry(10, 10, 40, 25);
    connect(RestartBtn, SIGNAL(click()), this, SLOT(clear()));
    connect(QuitBtn, SIGNAL(click()), this, SLOT());


}
