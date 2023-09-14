#ifndef PRIORITY_QUEUE_H
#define PRIORITY_QUEUE_H
#define NDEBUG
#include <stdexcept>
#include<assert.h>
#include<iostream>

template<typename T, int capacity>

class Priority_Queue
{
public: 
	Priority_Queue();
	Priority_Queue(T array[], int size);
	void insert(T value);
	T remove();
	bool isEmpty();
	bool isFull();
	int getSize()const;
private:
	T priorityQueue[capacity];
	int size;
};
#endif 

template<typename T, int capacity>
Priority_Queue<T, capacity>::Priority_Queue() {
	size = 0;
}

template<typename T, int capacity>
Priority_Queue<T, capacity>::Priority_Queue(T array[], int size) {
	this->size = size;
	for (int i = 0; i < size; i++) {
		priorityQueue[i] = array[i];
	}
}
template<typename T, int capacity>
void Priority_Queue<T, capacity>::insert(T value) {
	if (isFull()==true)
		throw runtime_error("queue is full");//calling its constructor passing msg the reason of the error
	else {
		priorityQueue[size] = value;
		size++;
		for (int i = 0;i < size; i++) {
			cout << priorityQueue[i] << ' ';
		}
	}	
}
template<typename T, int capacity>
T Priority_Queue<T, capacity>::remove() {//queue should never left empty
	assert(size > 0);//assert condition cant happen in normal excucation impossible situation, throw is possible situation
	T max = priorityQueue[0];
	T maxIndex = 0;
	for (int i = 0; i < size - 1; i++) {
		if (priorityQueue[i] > max) {
			max = priorityQueue[i];
			maxIndex = i;
		}	
	}
	for (int i = maxIndex; i < size; i++) {
		priorityQueue[maxIndex] = priorityQueue[maxIndex + 1];
	}
	size--;
	return max;
}

template<typename T, int capacity>
bool Priority_Queue<T, capacity>::isEmpty() {
	assert(getSize() > 0);//size should be always bigger than 0
	if (getSize() == 0)
		return true;
	return false;
}

template<typename T, int capacity>
bool Priority_Queue<T, capacity>::isFull() {
	assert(getSize() > 0);//size should be always bigger than 0
	if (getSize() == capacity)
		return true;
	return false;
}

template<typename T, int capacity>
int Priority_Queue<T, capacity>::getSize()const {
	return size;
}
/*Short answer questions:
* 1. What is the order of complexity of the methods implemented?
* insert:O(1), remove:O(n), isEmpty: O(1), isFull: O(1), getSize: O(1)
* 
2. What would be the list of attributes if we implement a dynamic structure?
-T* priorityQueue;
int size;
int capacity;

Add assertion statements to document the class invariants and the methods' preconditions and postconditions?
*/