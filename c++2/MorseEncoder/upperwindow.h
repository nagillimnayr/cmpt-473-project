#ifndef UPPERWINDOW_H
#define UPPERWINDOW_H
#include <QWidget>

using namespace std;
class QTextEdit;
class QLabel;
class QPushButton;

class upperWindow : public QWidget
{
    Q_OBJECT
public:
    explicit upperWindow(QWidget *parent = nullptr);
signals:
    //void EncodeToMorse(char*);
    void newRequest();
public slots:
    void EncodeToMorse();

private:
    QPushButton* ETMbtn;
    QLabel* label;
    QTextEdit* side;
    char* input;
};

#endif // UPPERWINDOW_H
