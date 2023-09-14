#include "MyString.h"
#include<cstring>

int MyString::counter = 0;

MyString::MyString() {
	capacity = 11;
	s = new char[capacity];
	s[0] = '\0'; // if could be a garbage string if not \0
	size = 0;
	counter++;
}
MyString::MyString(const char s[]) {
	size = strlen(s);
	capacity = size + 1;
	(*this).s = new char[capacity];// the obeject pinted by this // this-> same way
	//-> errord operator, right side the pointer to this object
	int i = 0;
	while (s[0] != '\0') {
		this->s[i] = s[i];
		i++;
	}
	this->s[i] = '\0';// pointer adrrss memory, what is pointed  by the pointer
	//sizeof.(MyString) will be 8 bytes???? inside take 2 ints and one pointer
	counter++;
}
MyString::MyString(const MyString& obj2) {//if it is not a reference, they will be called forever, then a pointer is being create pointing to the same object
	//mystring s2=s; mystring(&obj2=s), then s will be the object point to object2 since its&
	capacity = obj2.capacity;
	size = obj2.size;

	s = new char[capacity];
	for (int i = 0; i <= size; i++) {
		s[i] = obj2.s[i];//we are creating an object, we dont need to release memory, s is not existing anymore
	}
	counter++;

}
MyString::~MyString() {// so the deconstructor release both functions s???
	delete[] s;//size will be 0, capacity will be 0
	counter--;
}
int MyString::getSize()const{
	return size;
}
int MyString::getCounter() {
	return counter;
}
void MyString::concat(const char s2[]) {
	int size = strlen(s2);
	int newSize = this->size + size;
	while (newSize >= capacity) {//the sizes are not counting the \0
	/*
	s- A,B,C,D,\0, . this->SIZE = 4
	CAPACITY = 6
	S2 X, Y, \0, . S2 SIZE =2*/
		//if size + size > capacity, we need to expend our capacity
		expand();
	}
	for (int i = this->size, j = 0; i < newSize; i++, j++) {
		s[i] = s2[j];
	}
	this->size = newSize;
	s[newSize] = '\0';
}
void MyString::expand() {
	capacity *= 2;
	char* temp = new char[capacity];

	for (int i = 0; i <= size; i++)
		temp[i] = s[i];

	delete[] s;
	s = temp;
}
//any data does not belong only one object, it is shared by all the objects