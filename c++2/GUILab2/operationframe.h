#ifndef OPERATIONFRAME_H
#define OPERATIONFRAME_H

#include <QWidget>

class QFrame;
class QButtonGroup;
class QCheckBox;
class QLabel;

class OperationFrame : public QWidget
{
    Q_OBJECT
public:
    explicit OperationFrame(QWidget *parent = nullptr);
    int getOperation() const;
    enum{NoOperation, Area, Perimeter};

signals:
    void operationChanged(int, bool);
private:
    QButtonGroup* operations;
    QCheckBox* area;
    QCheckBox* perimeter;
    QLabel* title;
};

#endif // OPERATIONFRAME_H
