#include<iostream>
#include "Integer.h"

using namespace std;// naming conmflecae are not happening
int main() {
	/*string s1("hi"), s2("123");
	if (s1 < s2) {
	
	}//u can compare strings
	Integar x; 
	Integar x, y;
	if (x < y) {
	
	}
	Integar z = x + y;
	x = y;//only works for assignment operator having default inplementation(memberwise assignment)
	//every obj from right is assign to every obj to the left side, both obj exsits

	Integar z = y; //copy constructor is called,something is being constructed and assigned*/

	//unary operators:
	Integar x(16), y;
	Integar z = -x; //calling copy constructor first then x.operator-() 

	//integar converse to int then covert to integer again:
	cout << "prefix: " << static_cast<Integar>((++x).getValue()) << "postfix: " << (x++).getValue() << endl; //17, 17-> copy an old verison which is 17 then return it
	cout << x.getValue() << endl;
	y = +x;
	++x;
	cout << x.getValue() << '\t' << y.getValue() << z.getValue() << endl;
	cout << (x < y) << endl;


	int w = 9;
	z = static_cast<Integar>(w);
	w = static_cast<int>(z); // int(z)

	cout << z.getValue() << endl;

	int c = 19;
	int b = c + x;
	
	//binary operator:
	if (x <= y) {//operator overloading-> add a function a specific name
	
	}
	//++ operator
	int a = 10;
	//a++ = 12; NOT WORKING
	++a = 12; 

 
	return 0;
}