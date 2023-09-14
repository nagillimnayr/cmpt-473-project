#ifndef RESULTFRAME_H
#define RESULTFRAME_H

#include <QWidget>

class QLabel;
class ResultFrame : public QWidget
{
    Q_OBJECT
public:
    explicit ResultFrame(QWidget *parent = nullptr);

public slots:
    void display(double, double);
    void resetFrame();
private:
    QLabel* areaValue;
    QLabel* perimeterValue;
};

#endif // RESULTFRAME_H
