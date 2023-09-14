#include "buttonframe.h"
#include "shapeframe.h"
#include "ShapeFrame.h"
#include "OperationFrame.h"

#include <QPushButton>
#include <QLabel>
#include <QTextEdit>


ButtonFrame::ButtonFrame(QWidget *parent) : QWidget(parent)
{
   btn = new QPushButton("Calculate", this);
   label1 = new QLabel("Radius:", this);
   label2 = new QLabel("Length:", this);
   side1 = new QTextEdit(this);
   side2 = new QTextEdit(this);
   label1->setGeometry(0, 10, 40, 25);
   side1->setGeometry(50, 10, 75, 30);
   label2->setGeometry(0, 50, 40, 25);
   side2->setGeometry(50, 50, 75, 30);
   btn->setGeometry(140, 10, 75, 30);
   label2->hide();
   side2->hide();
   connect(btn, SIGNAL(clicked()), this, SLOT(calculate()));
   connect(side1, SIGNAL(textChanged()), this, SIGNAL(newRequest()));
   connect(side2, SIGNAL(textChanged()), this, SIGNAL(newRequest()));
}

void ButtonFrame::changeShape(int shape, bool checked){
    if(checked){
        switch(shape){
        case 1:
            label1->setText("Radius: ");
            label1->show();
            side1->show();
            label2->hide();
            side2->hide();
            break;
        case 2:
            label1->setText("Side: ");
            label1->show();
            side1->show();
            label2->hide();
            side2->hide();
            break;
        default:
            label1->setText("Width: ");
            label1->show();
            side1->show();
            label2->show();
            side2->show();
        }
        this->shape = shape;
    }

}

void ButtonFrame::changeOperation(int op, bool checked){
    if(checked)
        operation += op;
    else
        operation -= op;

}

void ButtonFrame::calculate(){
    double area = -1, perimeter = -1;
    double v1 = (side1->toPlainText()).toDouble();
    double v2 = (side2->toPlainText()).toDouble();

    if(operation == 1 || operation == 3){
        if(shape == 1)
            area = 3.14 * v1 * v1;
        else if(shape == 2)
            area = v1 * v1;
        else
            area = v1 * v2;
    }
    if(operation == 2 || operation == 3){
        if(shape == 1)
            perimeter = 2 * 3.14 * v1;
        else if(shape == 2)
            perimeter = v1 * 4;
        else if(v1 != 0 && v2 != 0)
            perimeter = 2 * (v1 + v2);
        else
            perimeter = 0;
    }
    emit calculated(area, perimeter);
 }
