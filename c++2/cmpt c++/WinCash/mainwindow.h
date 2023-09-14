#ifndef MAINWINDOW_H
#define MAINWINDOW_H
#include <QWidget>
#include <QMainWindow>
#include "bottompanel.h"
#include "toppanel.h"

class QPushButton;

class MainWindow : public QWidget
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);


private:
    BottomPanel* bottomPanel;
    TopPanel* topPanel;

};
#endif // MAINWINDOW_H
