#include "Rectangle.h"
//#include<cmath>
using namespace std;
#include<string>
Rectangle :: Rectangle(){
	height = 1;
	width = 2;
	color = white;
}
Rectangle :: Rectangle(double newHeight, double newWidth, string newColor){
	height = (newHeight >=0.0)? newHeight : 0;
	width = (newWidth >=0.0)? newColor : 0;
	color = newColor;

}
double Rectangle :: getHeight(){
	return height;
}
double Rectangle :: getWidth(){
	return width;
}
string Rectangle :: getColor(){
	return color;
}
void Rectangle :: setHeight(double newHeight){
	height = newHeight;
}
void Rectangle :: setWidth(double newWidth){
	width = newWidth;
}
void Rectangle :: setColor(string newColor){
	color = newColor;
}
double Rectangle :: getArea(){
	return height * width;
}
double Rectangle :: getPerimeter(){
	return (height + width) * 2;
}
string Rectangle :: toString(){
	return "Height: " + height + " Width: " + width + " \ncolor:  "+ color;
}