#ifndef RECTANGLE_H
#define RECTANGLE_H
#include <iostream>
#include <string.h>
using namespace std;
class Rectangle
{
  public:
  //Construct a default Rectangle object
  Rectangle();
  //Construct a rectangle with specified height, width, and color
  //If input is <= 0, value set to default
  ~Rectangle();
  //Destructor
  Rectangle(double height, double width, string color);
  //Returns the height of this rectangle
  double getHeight();
  //Returns the width of this rectangle
  double getWidth();
  //Returns the color of this rectangle
  string getColor();
  //Set a new height to this rectangle
  //If input is <= 0, value set to default
  void setHeight(double height);
  //Set a new width this rectangle
  //If input is <= 0, value set to default
  void setWidth(double width);
  //Set a new color to this rectangle
  void setColor(string color);
  //Return the area of this rectangle
  double area();
  //Return the perimeter of this rectangle
  double perimeter();
  //Print width, height, and color of this rectangle
  void toString();
  //Returns the # of rectagles
  static int GetCount(){
    return count;
  }
  
private:
  double height;
  double width;
  string color;
  static int count;
};
#endif