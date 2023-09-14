#include<iostream>
#include "Rectangle.h"
using namespace std;
#include<iomanip>
int main(){
	cout << "Enter the height of a rectangle: ";
	double height;
	cin >> height;
	cout << "Enter the width of a rectangle: ";
	double width;
	cin >> width;
	cout << "Enter a color of a rectangle: ";
	string color; 
	cin >> color;
	Rectangle rectangle(height, width, color);
	cout << fixed << setprecision(2);
	cout << "The area is " << rectangle.getArea()<< endl;
	cout << "The perimeter is "<< rectangle.getPerimeter()<< endl;
	cout << "information of a rectangle "<< rectangle.toString()<<endl;
	return 0;
}