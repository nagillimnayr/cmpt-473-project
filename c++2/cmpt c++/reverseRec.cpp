#include "Rectangle.h"
//location to initialize static variable
int Rectangle::getCount=0; 

//Construct a default rectangle object

Rectangle::Rectangle(){
	height = 1;
	width = 2;
	color = "white";
	getCount++;
}

//Construct a rectangle object with given arguments
//If input is <= 0, value set to default
Rectangle::Rectangle(double height, double width, string color) {
	if (height <= 0) {
		cout << "Invalid height input, set to default\n";
    this-> height = 1;
	}
  else{
    this->height = height;
  }
  if (width <= 0) {
    cout << "Invalid width input, set to default\n";
  	this-> width = 2;
  }
  else{
    this->width = width;
  }
  this->color = color;
  getCount++;
}

//Return the height of this rectangle
double Rectangle::getHeight() {
	return height;
}
//Return the width of this rectangle
double Rectangle::getWidth() {
	return width;
}
//Return the color of this rectangle
string Rectangle::getColor() {
	return color;
}

//Set new height for this rectangle
//If input is <= 0, value set to default
void Rectangle::setHeight(double height) {
	if(height <= 0) {
    cout << "Invalid height input\n";
  }
  else{
    this-> height = height;
  }
}

//Set new width for this rectangle
//If input is <= 0, value set to default
void Rectangle::setWidth(double width) {
	if(width <= 0) {
    cout << "Invalid width input\n";
  }
  else{
    this-> width = width;
  }
}
//Set new color for this rectangle
void Rectangle::setColor(string color) {
	this->color = color;
}
//Calculate and return the area of this rectangle
double Rectangle::area() {
	return this->height * this->width;
}

//return the number of rectangle counts
int Rectangle::getNumberOfCounts(){
	return getCount;
}

//Destruct a circle object
Rectangle::~Rectangle(){
	getCount--;
}

//Calculate and return the perimeter of this rectangle
double Rectangle::perimeter() {
	if (this->height == 0 || this->width == 0) {
		return 0;
	}
	else {
		return 2 * this->height + 2 * this->width;
	}
}
//Print the height, width, and color of this rectangle
void Rectangle::toString() {
	cout << "[width = " << this->width << ", height = " << this->height << ", color = " << this->color << "]" << endl;
}