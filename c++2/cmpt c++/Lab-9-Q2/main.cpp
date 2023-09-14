 #include "Rectangle.h"

using namespace std;

int main()
{
  //Default rectangle
  Rectangle rectangle;
  rectangle.toString();
  cout << "Area: " << rectangle.area() << endl;
  cout << "Perimeter: " << rectangle.perimeter() << endl << endl;

  //Rectangles with specified arguments
  Rectangle rectangle2(1.5, 5.5, "blue");
  Rectangle rectangle3(3, 5, "purple");
  Rectangle rectangle4(12, 8, "black");
  Rectangle rectangle5(15, 7, "grey");
  
  cout << "Height: " << rectangle2.getHeight() << endl;
  cout << "Width: " << rectangle2.getWidth() << endl;
  cout << "Color: " << rectangle2.getColor() << endl << endl;

  //Change rectangle
  rectangle2.setHeight(5);
  rectangle2.setWidth(5);
  rectangle2.setColor("red");

  //Print rectangle details
  rectangle2.toString();
  cout << "Area: " <<rectangle2.area() << endl;
  cout << "Perimeter: " << rectangle2.perimeter() << endl;

  //Rectangle obj count test
  cout << "\n# of Rectangles: " << Rectangle::GetCount() << endl;

  cout << "\nCreated new rectangle\n";
  Rectangle* dynRectangle = new Rectangle;
  cout << "# of Rectangles: " << Rectangle::GetCount() << endl;

  cout << "\nDeleted new rectangle\n";
  delete dynRectangle;
  cout << "# of Rectangles: " << Rectangle::GetCount() << endl;

  return 0;
}

