#include<iostream>
#include <string>
//#include<cstdlib>
//#include<ctime>
#include<iomanip>
#include<fstream>
using namespace std;
int main(){
	/*srand(time(0));
	int r = rand() % 10;
	int x = rand() % 20 +100;
	std:: cout << r << " "<< x<< std::endl;
	char myChar = 0x41;
	cout << "myChar is " << myChar<< endl;
	cout << (int)myChar;
	string s1 = "hello";
	string s2 = "world";
	string s3 = s1 + s2;
	cout << s3;
	string s2 = "hello";
	s2 += " world";
	cout << s2;	
	string s1 = "ABC";
	string s2 = "ABE";
	cout << (s1 ==s2) << endl;
	string city;
	cout << "Enter a city: ";
	getline(cin, city, '\n');
	cout << "you entered: " << city << endl;
	ofstream output;
	output.open("employees.txt");
	output << "cindy" << ", " << 74617 << ", " << 18.65  << endl;
	cout << "cindy" << ", " << 74617 << ", " << 18.65  << endl;
	output.close();
	cout << "Done" << endl;*/

	ifstream input;
	input.open ("employees.txt");
	/*string employeeName;
	int employeeId;
	float payRate;
	input >> employeeName >> employeeId >> payRate;*/
	string line;

	getline(input, line, '\n');
	std::cout << line;
	
	input.close();
	/*cout << "Information of " << employeeName << "is : " <<endl;
	cout << "Information of " << employeeId << "is : " <<endl;
	cout << "Information of " << payRate << "is : " <<endl;*/
	
	return 0;
}