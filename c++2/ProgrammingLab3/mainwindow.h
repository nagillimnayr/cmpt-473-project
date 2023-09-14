#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QWidget>
#include <QPushButton>
#include <QLabel>
#include <QButtonGroup>

const int NUM_OF_BTNS = 5;
class MainWindow : public QWidget
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
public slots:
    void calculate(int);
    void reset();
private:
    int values[NUM_OF_BTNS][NUM_OF_BTNS];
    QLabel intro{"Click to win money!", this};
    QLabel totalWin{"Total Win: 0$", this};
    QButtonGroup btnGroup;
    QPushButton restartButton{"Restart", this}, quitButton{"Quit", this};
};
#endif // MAINWINDOW_H
