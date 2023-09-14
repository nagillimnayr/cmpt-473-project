#ifndef RECTANGLE_H
#define RECTANGLE_H
#include<string>
using namespace std;
class Rectangle{
private:
    double height;
    double width;
    string color;
public:
    Rectangle();
    Rectangle(double newHeight, double newWidth, string newColor);
    double getHeight();
    double getWidth();
    string getColor();
    void setHeight(double newHeight);
    void setWidth(double newWidth);
    void setColor(double newColor);
    double getArea();
    double getPerimeter();
    string toString();
};
#endif
