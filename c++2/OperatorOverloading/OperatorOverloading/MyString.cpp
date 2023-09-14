#include "MyString.h"

MyString::MyString() {
	s = nullptr;
	size = 0;
}

MyString::MyString(const char* str) {
	size = strlen(str); // cstring so using char and build in function strlen
	s = new char[size]; // allowcating memory for a new size(size of str)
	for (int i = 0; i < size; i++) {
		s[i] = str[i];
	}
}

MyString::MyString(const MyString& obj) { 
	size = obj.size;
	s = new char[size];
	for (int i = 0; i < size; i++) {
		s[i] = obj.s[i];
	}
}

MyString::~MyString() {
	delete[] s;
}

MyString MyString::operator+(const MyString& obj) const {
	if (s == nullptr && obj.s == nullptr)
		return MyString();// see if both objs are empty  then call default constructor

	char* temp = new char[size + obj.size + 1]; // cstring requesting one size bigger than the both objs sizes
	for (int i = 0; i < size; i++)
		temp[i] = s[i];
	for (int i = 0; i < obj.size; i++)
		temp[i + size] = obj.s[i];

	temp[size + obj.size] = '\0';
	MyString result(temp);
	delete[] temp;
	return result;
}

MyString& MyString::operator=(const MyString& obj) {
	if (this != &obj) {
		size = obj.size;
		delete[] s;
		if (obj.s == nullptr)
			s = nullptr;
		else {
			s = new char[size];
			for (int i = 0; i < size; i++) {
				s[i] = obj.s[i];
			}
		}
	}
	return *this;
}

MyString& MyString::operator+=(const MyString& obj) {
	if (s == nullptr && obj.s == nullptr)
		return *this;

	char* temp = new char[size + obj.size];
	for (int i = 0; i < size; i++)
		temp[i] = s[i];
	for (int i = 0; i < obj.size; i++)
		temp[i + size] = obj.s[i];

	size += obj.size;
	delete[] s;
	s = temp;
	return *this;
}

char& MyString::operator[](int index) const {
	if (s == nullptr || index < 0 || index >= size)
		throw runtime_error("Index Out of Range");
	return s[index];
}

ostream& operator<<(ostream& out, const MyString& strObj) {
	for (int i = 0; i < strObj.size; i++)
		out << strObj.s[i];

	return out;
}