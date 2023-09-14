#include <iostream>
#include "Rectangle.h"
#include <iomanip>
//construct a default rectangle object, andd default values
Rectangle::Rectangle()
{
    h = 1.0;
    w = 2.0;
    c = "white";

}
Rectangle::Rectangle(double height, double width, std::string colour){
    //checking the user input is bigger than 0.0
    h = (height >=0.0)? height : 0;
    w = (width >=0.0)? width : 0;
    c = colour;

}
//build  constructors to access to the private attributes by using setter getter 
//to update the new value

void Rectangle::setHeight(double height){
    h= height;
}
void Rectangle::setWidth(double width){
    w = width;
}

void Rectangle::setColour(std::string colour){
    c = colour;
}


double Rectangle::getHeight(){
    return h;
}
double Rectangle::getWidth()
{
    return w;
}
std::string Rectangle::getColour(){
    return c;
}
//calculate the area and return the value
double Rectangle::getArea(){
    return(h * w);
}
//calculate the perimeter and return the value
double Rectangle::getPerimeter()
{
    return(2*(h+w));
}
//convert information to string and print information of rectange 
void Rectangle::toString() 
{
    std::cout << std::setprecision(1) << std::fixed;
    std::cout << std::endl << "Height = " << getHeight() << std::endl << "Width = " << getWidth() << std::endl
    << "Colour = " << getColour() << std::endl;
    std::cout << "Perimeter = " << getPerimeter() << std::endl;
    std::cout << "Area = " << getArea() << std::endl;
}