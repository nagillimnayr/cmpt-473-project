#pragma once
#include <ostream>

using namespace std;

class MyString {
public:
	MyString();//default constructor
	MyString(const char*);//parameterized constructor
	MyString(const MyString&);//copy constructor
	~MyString(); 

	MyString operator+(const MyString&) const;
	MyString& operator=(const MyString&);
	MyString& operator+=(const MyString&);
	char& operator[](int index) const;

	friend ostream& operator <<(ostream&, const MyString&);

private:
	char* s;
	int size;
};
