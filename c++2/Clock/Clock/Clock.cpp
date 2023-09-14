#include<iostream>
#include "Clock.h"
using namespace std;

Clock::Clock() {
	hour = 0;
	minute = 0;
	second = 0;
}
Clock::Clock(int h, int m, int s) {
	if (h >= 0 && h <= 23)
		hour = h;
	else
		hour = 0;
	if (m >= 0 && m <= 59)
		minute = h;
	else
		minute = 0;
	if (s >= 0 && s <= 59)
		second = s;
	else
		second = 0;
}
void Clock::increment() {// assuming h,m,s are valid so this function will be working
	if (second < 59)
		second++;
	else {
		second = 0;
		if (minute < 59)
			minute++;
		else {
			minute = 0;
			if (hour < 23)
				hour++;
			else
				hour = 0;
		}
	}
	//no paramiters 

	//attributes very buttoms of the class
void Clock::display(bool twelveHour = false) {
	int h = hour;
	if (twelveHour) {
		if (hour > 12) {
			h = hour - 12;
		}
		cout << h << ":" << minute << ":" << second;
		if (hour >= 12)
			cout << "PM";
		else
			cout << "AM";
		}
	else {
		cout << hour << ":" << minute << ":" << second;
	}
}
	//cintrol the datas are vailid or not using internally, inside the class
int Clock::getHour() {
		return hour;
}
void Clock::setHour(int h) {
		if (h >= 0 && h <= 23)
			hour = h;
}
	
