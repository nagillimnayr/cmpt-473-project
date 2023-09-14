#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QWidget>
#include<QPushButton>


class Window;
class Window:public QWidget{
    Q_OBJECT


public:
    explicit Window(QWidget * parent = 0);
     ~Window();
public slots:
    void swap();

private:
    QPushButton *btn1;
    QPushButton *btn2;

};
#endif
