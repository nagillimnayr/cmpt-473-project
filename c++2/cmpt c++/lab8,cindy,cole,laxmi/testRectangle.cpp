#include <iostream>
#include "Rectangle.h"

int main()
{ //creating a new rectangle object
    Rectangle rectangle;
    std::string c = "red";
    Rectangle myRectangle(4.0, 6.0, c);
    //checking the default data 
    std::cout << "measurments & colour of default rectangle are: "; 
    rectangle.toString();

    // getting the rectangle information fron user
    double height1, wid1;  
    std::string colour1; 
    std::cout << "Enter the height and width of a rectangle ";
    std::cin >> height1 >> wid1;
    std::cout << "Enter colour ";
    std::cin >> colour1;
    //modify rectangle height, width and color 

    myRectangle.setHeight(height1);
    myRectangle.setWidth(wid1);
    myRectangle.setColour(colour1);
    //display new rectangle information 

    std::cout << std::endl << "measurements and colour of new rectanagle are: " << std::endl;
    std::cout << "Inputed height = " << myRectangle.getHeight() << ',' << " Inputed width = " << myRectangle.getWidth() << ',' << " Inputed colour = " << myRectangle.getColour();

    myRectangle.toString();

    return 0;


}