#include "MySet.h"
#include<iostream>
using namespace std;

MySet::MySet() {
	bufferSize = 10;
	set = new int[bufferSize];
	size = 0;
}
MySet::MySet(const int sequence[], int size) {
	this->size = size;
	bufferSize = 10;
	if (size > bufferSize) {
		bufferSize = size + size / 2;
		set = new int[bufferSize];
	}
	for (int i = 0; i < size; i++)
		set[i] = sequence[i];
}
MySet::MySet(const MySet& anotherSet) {
	bufferSize = anotherSet.bufferSize;
	size = anotherSet.size;

	set = new int[bufferSize];
	for (int i = 0; i < size; i++)
		set[i] = anotherSet.set[i];
}
MySet::~MySet() {
	delete[] set;
}

bool MySet::add(int item) {
	for (int i = 0; i < this->size; i++) 
		if (set[i] == item)
			return false;

	if ((size+1) > bufferSize) {
			bufferSize = size + size / 2;
			int* temp = new int[bufferSize];
			for (int j = 0; j < this->size; j++) {
				temp[j] = set[j];
			}
			delete[] set;
			set = temp;
			}
	set[size] = item;
	this->size++;
	return true;
}
bool MySet::add(const int sequence[], int size) {
	for (int i = 0; i < size;i++) {
		add(sequence[i]);
		return true;
	}
	return false;
}
	
bool MySet::remove(int item) {
	for (int i = 0; i < this->size; i++) {
		if (set[i] == item) {
			for (int j=i; j < this->size - 1; j++) {
				set[j] = set[j + 1];
			}
			size--;
			return true;
		}
	}
	return false;
}
bool MySet::has(int item) const {
	for (int i = 0; i < this->size; i++) {
		if (this->set[i] == item)
			return true;
	}
	return false;
}
MySet MySet::unionWith(const MySet& anotherSet) const {
	MySet newSet(anotherSet);
	for (int i = 0; i < size; i++)
		newSet.add(set[i]);
	return newSet;		
}

MySet MySet::intersectWith(const MySet& anotherSet) const {
	MySet intersecSet;
	for (int i = 0; i < size; i++) 
		if (anotherSet.has(set[i])) 
			intersecSet.add(anotherSet.set[i]);
	return intersecSet;
}

void MySet::clear(){
	for (int i = 0; i < this->size; i++) {
		set[i] = NULL;
	}
	size = 0;
	cout << "after erase: " << set <<endl;
}
int MySet::getSize() const {
	return size;
}
void MySet::print() const {
	for (int i = 0; i < this->size; i++)
		cout << set[i] << " ";
}