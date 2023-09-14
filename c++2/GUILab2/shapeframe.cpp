#include "shapeframe.h"

#include <QFrame>
#include <QButtonGroup>
#include <QRadioButton>
#include <QLabel>

ShapeFrame::ShapeFrame(QWidget *parent) : QWidget(parent)
{
    title = new QLabel("Choose the shape:", this);
    title->setGeometry(0, 0, 150, 50);
    shapes = new QButtonGroup(this);
    circle = new QRadioButton("Circle", this);
    circle->setChecked(true);
    circle->setGeometry(10, 50, 150, 50);
    shapes->addButton(circle, 1);
    square = new QRadioButton("Square", this);
    square->setGeometry(10, 100, 150, 50);
    shapes->addButton(square, 2);
    rectangle = new QRadioButton("Rectangle", this);
    rectangle->setGeometry(10, 150, 150, 50);
    shapes->addButton(rectangle, 3);
    connect(shapes, SIGNAL(idToggled(int, bool)), this, SIGNAL(shapeChanged(int, bool)));
}
