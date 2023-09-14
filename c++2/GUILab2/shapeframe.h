#ifndef SHAPEFRAME_H
#define SHAPEFRAME_H

#include <QWidget>

//class QFrame;
class QButtonGroup;
class QRadioButton;
class QLabel;

class ShapeFrame : public QWidget
{
    Q_OBJECT
public:
    explicit ShapeFrame(QWidget *parent = nullptr);
    int getShape() const;

    enum Shapes{Circle = 1, Square, Rectangle};

signals:
    void shapeChanged(int, bool);
private:
    QButtonGroup* shapes;
    QRadioButton* circle;
    QRadioButton* square;
    QRadioButton* rectangle;
    QLabel* title;

};

#endif // SHAPEFRAME_H
