#ifndef RECTANGLE_H
#define RECTANGLE_H

#include <iostream>

class Rectangle{
    private:
        //private attributes
        double h;
        double w;
        std::string c;
    public:
        //Construct a default rectangle object
        Rectangle();
        //construct a new rectangle object
        Rectangle(double h, double w, std::string c);

        //return the height, width, color, area, perimeter of the rectangle
        double getHeight();
        double getWidth();
        std::string getColour();

        void setHeight(double l);
        void setWidth(double w);
        void setColour(std::string c);
        double getArea();
        double getPerimeter();
        // tostring method to display information
        void toString();



};

#endif