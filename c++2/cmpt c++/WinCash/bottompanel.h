#ifndef BOTTOMPANEL_H
#define BOTTOMPANEL_H

#include <QWidget>

#include <QLabel>
#include <QPushButton>

class BottomPanel:public QWidget
{
    Q_OBJECT
public:
    explicit BottomPanel(QWidget *parent = nullptr);
    void clear();
public slots:
    void display(QString);
private:
    QPushButton *RestartBtn,* QuitBtn;
    QLabel *label1, *resultLabel;

};

#endif // BOTTOMPANEL_H
