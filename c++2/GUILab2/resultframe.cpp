#include "resultframe.h"

#include <QLabel>

ResultFrame::ResultFrame(QWidget *parent) : QWidget(parent)
{
    new QLabel("----Result(s)---------------", this);
    areaValue = new QLabel(this);
    perimeterValue = new QLabel(this);
    areaValue->setGeometry(10, 20, 150, 30);
    perimeterValue->setGeometry(10, 50, 150, 30);
    areaValue->hide();
    perimeterValue->hide();

}

void ResultFrame::display(double area, double perimeter){
    if(area == -1 && perimeter == -1){
        areaValue->setText("No operation is selected.");
        areaValue->show();
    }
    else if(area != -1){
        areaValue->setText(QString("Area: ").append(QString::number(area)));
        areaValue->show();
    }
    if(perimeter != -1){
        QString p = QString("Perimeter: ").append(QString::number(perimeter));
        if(areaValue->isHidden()){
            areaValue->setText(p);
            areaValue->show();
        }
        else{
            perimeterValue->setText(p);
            perimeterValue->show();
        }
    }
}

void ResultFrame::resetFrame(){
    areaValue->clear();
    areaValue->hide();
    perimeterValue->clear();
    perimeterValue->hide();
}
