#include "operationframe.h"

//#include <QFrame>
#include <QButtonGroup>
#include <QCheckBox>
#include <QLabel>

OperationFrame::OperationFrame(QWidget *parent) : QWidget(parent)
{
    title = new QLabel("Choose the Calculation:", this);
    title->setGeometry(0, 0, 150, 50);
    operations = new QButtonGroup(this);
    operations->setExclusive(false);
    area = new QCheckBox("Area", this);
    area->setGeometry(10, 50, 150, 50);
    operations->addButton(area, 1);
    perimeter = new QCheckBox("Perimeter", this);
    perimeter->setGeometry(10, 100, 150, 50);
    operations->addButton(perimeter, 2);
    connect(operations, SIGNAL(idToggled(int, bool)), this, SIGNAL(operationChanged(int, bool)));
}
