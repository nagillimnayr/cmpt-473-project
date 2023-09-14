#include "mainwindow.h"

#include <cstdlib>
#include <ctime>

#include <QApplication>

MainWindow::MainWindow(QWidget *parent)
    : QWidget(parent)
{
    setWindowTitle("Win Cash");
    setFixedSize(NUM_OF_BTNS * 50, NUM_OF_BTNS * 50 + 150);
    intro.setGeometry(0, 0, 150, 30);
    srand(time(0));
    for(int i = 0; i < NUM_OF_BTNS; i++){
        for(int j = 0; j < NUM_OF_BTNS; j++)
        {
            values[i][j] = rand() % 10 * 10;
            QPushButton *btn = new QPushButton("$$$", this);
            btn->setGeometry(NUM_OF_BTNS *10 * j, NUM_OF_BTNS * 10 * i + 50, 50, 50);
            btnGroup.addButton(btn, i * NUM_OF_BTNS + j);
            connect(&btnGroup, SIGNAL(idClicked(int)), this, SLOT(calculate(int)));
        }
    }

    totalWin.setGeometry(0, NUM_OF_BTNS * 50 + 50, 100, 30);
    restartButton.setGeometry(NUM_OF_BTNS * 50 / 2, NUM_OF_BTNS * 50 + 80, 50, 30);
    quitButton.setGeometry(NUM_OF_BTNS * 50 / 2 + 60, NUM_OF_BTNS * 50 + 80, 50, 30);

    connect(&restartButton, SIGNAL(clicked()), this, SLOT(reset()));
    connect(&quitButton, SIGNAL(clicked()), QApplication::instance(), SLOT(quit()));

}

void MainWindow::calculate(int id)
{
    int row = id / NUM_OF_BTNS, col = id % NUM_OF_BTNS, total = 0;
    btnGroup.button(id)->setText(QString::number(values[row][col]));
    for(int i = 0; i < NUM_OF_BTNS; i++)
        for(int j = 0; j < NUM_OF_BTNS; j++){
            int btnId = i * NUM_OF_BTNS + j;
            btnGroup.button(btnId)->setDisabled(true);
            if(values[i][j] == values[row][col]){
                total += values[row][col];
                btnGroup.button(btnId)->setText(QString::number(values[i][j]));
            }

        }


    totalWin.setText("Total Win: " + QString::number(total) + "$");

}

void MainWindow::reset(){
    srand(time(0));
    for(int i = 0; i < NUM_OF_BTNS; i++)
        for(int j = 0; j < NUM_OF_BTNS; j++){
            values[i][j] = rand() % 10 * 10;
            int btnId = i * NUM_OF_BTNS + j;
            btnGroup.button(btnId)->setDisabled(false);
            btnGroup.button(btnId)->setText("$$$");
         }

    totalWin.setText("Total Win: 0$");

}

