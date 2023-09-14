#ifndef CLOCK_H // BY CONVENTION UPCASE it not defined then true,
#define CLOCK_H//tel it to define it 
//next time if not define to see ifndef if its false then goes to endif

class Clock {
public:
	Clock();// no r constructor if no default constructor, we cant pass Clock c. only can use pass 3 parameters
	Clock(int, int, int);
	//Clock(int = 0, int= 0 , int= 0);
	void increment();
	void display(bool = false);
	int getHour();
	void setHour(int);
private:
	int hour; // 12 bytes are taken by t he Clock class, since 3 ints 3x4=12
	int minute;
	int second;


};//end of defination of this class

#endif

