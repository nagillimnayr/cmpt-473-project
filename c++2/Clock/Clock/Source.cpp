#include<iostream>
#include "Clock.h"
#include<string>
using namespace std;
//al t he memmbers can access each other . each function, no matter the orders. but main is not part of the function
//if main function wants to use the class
//class CLock {
//public:
//	void increment() {// assuming h,m,s are valid so this function will be working
//		if (second < 59)
//			second++;
//		else {
//			second = 0;
//			if (minute < 59)
//				minute++;
//			else {
//				minute = 0;
//				if (hour < 23)
//					hour++;
//				else
//					hour = 0;
//			}
//		}
//	}//no paramiters 
//
//	//attributes very buttoms of the class
//
//	void display(bool twelveHour = false) {
//		int h = hour; 
//		if (twelveHour) {
//			if (hour > 12) {
//				h = hour - 12;
//			}
//			cout << h << ":" << minute << ":" << second;
//			if (hour >= 12)
//				cout << "PM";
//			else
//				cout << "AM";
//		}
//		else {
//			cout << hour << ":" << minute << ":" << second;
//		}
//	}
//	//cintrol the datas are vailid or not using internally, inside the class
//	int getHour() {
//		return hour;
//	}
//	void setHour(int h) {
//		if(h >= 0 && h <=23)
//			hour = h;
//	}
//	int getClock() {
//	
//	}
//private:
//	int hour; // 12 bytes are taken by t he Clock class, since 3 ints 3x4=12
//	int minute;
//	int second;
//	
//
//};//end of defination of this class

int main() {
	Clock c;// an object is being created, A CONSTRUCTOR IS BEING CALLED
	//default constructor, no parameters are paseed 
	//c.display();//inaccessaible 
	Clock c2(12, 23, 56);// call either no parameters or 3 parameters
	c.display(true);


	return 0;
}

