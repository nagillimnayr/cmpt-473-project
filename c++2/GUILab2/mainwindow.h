#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QWidget>

#include "shapeframe.h"
#include "operationframe.h"
#include "resultframe.h"
#include "buttonframe.h"

class QFrame;
class QPushButton;
class MainWindow : public QWidget
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
private:
    ShapeFrame* shapeFrame;
    OperationFrame* operationFrame;
    ButtonFrame* buttonFrame;
    ResultFrame* resultFrame;

};
#endif // MAINWINDOW_H
