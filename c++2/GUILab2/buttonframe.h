#ifndef BUTTONFRAME_H
#define BUTTONFRAME_H

#include <QWidget>

class QFrame;
class QPushButton;
class QLabel;
class QTextEdit;
class ShapeFrame;
//typename ShapeFrame::Shapes;

class ButtonFrame : public QWidget
{
    Q_OBJECT
public:
    explicit ButtonFrame(QWidget *parent = nullptr);
signals:
    void calculated(double, double);
    void newRequest();

public slots:
    void calculate();
    void changeOperation(int, bool);
    void changeShape(int, bool);
private:
    QPushButton* btn;
    QLabel* label1, *label2;
    QTextEdit* side1, *side2;
    int shape = 1;
    int operation = 0;
};

#endif // BUTTONFRAME_H
