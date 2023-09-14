#include "mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QWidget(parent)
{
    setFixedSize(400, 400);//set a window
    shapeFrame = new ShapeFrame(this);//set shape frame
    shapeFrame->setGeometry(0, 0, 200, 200);//set shape frame position
    operationFrame = new OperationFrame(this);
    operationFrame->setGeometry(200, 0, 200, 200);
    buttonFrame = new ButtonFrame(this);
    buttonFrame->setGeometry(50, 200, 350, 100);
    resultFrame = new ResultFrame(this);
    resultFrame->setGeometry(0, 300, 400, 100);
    connect(shapeFrame, SIGNAL(shapeChanged(int, bool)), buttonFrame, SLOT(changeShape(int, bool)));
    connect(shapeFrame, SIGNAL(shapeChanged(int, bool)), resultFrame, SLOT(resetFrame()));
    connect(operationFrame, SIGNAL(operationChanged(int, bool)), buttonFrame, SLOT(changeOperation(int, bool)));
    connect(operationFrame, SIGNAL(operationChanged(int, bool)), resultFrame, SLOT(resetFrame()));
    connect(buttonFrame, SIGNAL(calculated(double, double)), resultFrame, SLOT(display(double, double)));
    connect(buttonFrame, SIGNAL(newRequest()), resultFrame, SLOT(resetFrame()));
}
