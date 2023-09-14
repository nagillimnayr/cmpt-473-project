#ifndef TOPPANEL_H
#define TOPPANEL_H

#include <QWidget>
#include <QPushButton>
#include <QLabel>

using namespace std;
class TopPanel:public QWidget
{
    Q_OBJECT

public:
    explicit TopPanel(QWidget *parent = nullptr);

public slots:
    void occur();
private:
    QLabel* startLabel;
    QPushButton* gameBtns[25];

};

#endif // TOPPANEL_H
