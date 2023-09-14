#include<iostream>
using namespace std;


template<typename T>
class MyString {

public:
	MyString();
	MyString(const char*);
	MyString(const MyString&);
	~MyString() { delete[] s; } // dont need to set to mullptr, the data is dead no need

	MyString& operator=(const MyString&); //no const reference to my string

	char& operator[](int); // pas by ref then we can change it
	template<typename X>
	friend ostream& operator<<(ostream&, const MyString<X>&);
	//friend ostream& operator<<(ostream&, const MyString&); // pyrotype
private:
	char* s;
	int size; // siaze of charcters in my string
};

MyString::MyString(){//non string does not have any information 
	s = nullptr;
	size = 0;
}
MyString::MyString(const char* str) {//a pointer to const data
	int len = strlen(str); //return size in cstring
	if (len == 0) {
		s = nullptr;
		size = 0;
	}
	else {
		s = new char[len];
		size = len;
		for (int i = 0; i < len; i++) {
			s[i] = str[i];
		}
	}
}
MyString::MyString(const MyString& obj) {
	size = obj.size;
	if (obj.s == nullptr)
		s = nullptr;
	else {
		s = new char[size];
		for (int i = 0; i < size; i++)
			s[i] = obj.s[i];
	}
}
MyString& MyString::operator=(const MyString& obj) {
	// check self assignment, dont want to see the content of obj is the smae, should  compare the address is the same

	if (this != &obj) { // checking self assignment
		size = obj.size;
		delete[] s; // to avoid memory leaking cuz s is pointing to somwehre and also exist, must release it then assign it
		if (obj.s == nullptr)
			s = nullptr;
		else {
			s = new char[size];
			for (int i = 0; i < size; i++)
				s[i] = obj.s[i];
		}
	}
	return *this; // current my string obj, not the passed object
}
char& MyString :: operator[](int index) {
	// need boundry check, since c string can be negtive
	if (index < 0 || index >= size)// if s is nullptr ,size is 0. then if() will be true, so we dont need to check
		throw runtime_error("index out of range");
	return s[index]; // index passed by reference?
}

//we suppose to grand access
ostream& operator<<(ostream& out, const MyString& strObj) { //no const since u are inserting your char
	for (int i = 0; i < strObj.size; i++) // size, s are private since this is a globe not private members, 
		//if we can use getter to access or we can change the access later
		out << strObj.s[i];


	return out; // insertion is returned
}

int main() {
	int a = 10, b = 5, c = 0;
	(a = b) = c; //assigning c to a, () first, b asigned to a means only a 
	a = a; //self assignment can happen

	return 0;
}