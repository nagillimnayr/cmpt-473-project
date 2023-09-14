#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QPushButton>


class Mainwindow : public QMainWindow
{
    Q_OBJECT

public:
    Mainwindow(QWidget *parent = nullptr);
    ~Mainwindow();
public slots:
    void swap();
private:
    QPushButton* Btn1;
    QPushButton* Btn2;
};
#endif // MAINWINDOW_H
