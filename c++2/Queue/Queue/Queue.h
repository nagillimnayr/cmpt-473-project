#ifndef QUEUE_H
#define QUEUE_H

#include<stdexcept>
using namespace std;

template <typename T, int capacity> // T is the generic type used for the items in the queue and capacity is the initial size of the queue
class Queue {
public:
	Queue(); // Creates an empty Queue object with the maximum size of "capacity"
	Queue(const Queue& );
	~Queue();
	Queue& operator=(const Queue<T, capacity>&);
	Queue& operator+(const Queue<T, capacity>&);
	Queue& operator+=(const Queue<T, capacity>&);
	Queue& operator--();
	Queue operator--(T);
	bool operator==(const Queue<T, capacity>&);
	bool operator!=(const Queue<T, capacity>& );

	void insert(const T& x); // Inserts x at the end of the queue; if required the queue is expanded (doubled)
	T remove(); // Removes and returns the first item of the queue (i.e. item at index 0), or throws an exception if the queue is empty,
	bool empty() const; // Returns true if the queue is empty, or false otherwise.
	int getSize() const; // Returns the number of items in the queue.

	friend ostream& operator<<(ostream&, const Queue<T, capacity>&);
private:
	T* q; // q points to the front of the queue in the heap
	int size; // size is the number of items in the queue
	int maxSize; // maxSize is the maximum size of the array pointed by q.
};

#endif

template <typename T, int capacity>
Queue<T, capacity>::Queue() {
	size = 0;
	maxSize = 0;
	maxSize = capacity;
	q = nullptr;
}
template <typename T, int capacity>
Queue<T, capacity>::Queue(const Queue& X) {
	size = X.size;
	if (size == 0) {
		q = nullptr;
		size = 0;
	}
	else {
		q = new T[capacity];
		for (int i = 0; i < size; i++)
			q[i] = X.q[i];
	}
}
template <typename T, int capacity>
Queue<T, capacity>::~Queue() {
	delete[] q;
}
template <typename T, int capacity>
void Queue<T, capacity>::insert(const T& x) {
	maxSize = capacity;
	if (size <= maxSize) {
		for (int i = 0; i < size;i++) {
			q[i] = x;
			size++;
		}
	}
	else {
		maxSize = size * 2;
		T* temp = new T[maxSize];
		for (int i = 0; i < size; i++) {
			temp[i] = q[i];
		}
		delete[] q;
		q = temp;
		q[size++] = x;
	}
}
template <typename T, int capacity>
T Queue<T, capacity>::remove() {
	if (empty()) {
		throw runtime_error("the queue is empty!");
	}
	else {
		T result = q[0];
		for (int i = 1; i < size; i++) {
			q[0] = q[i];
		}
		size--;
		return result;
	}		
}
template <typename T, int capacity>
bool Queue<T, capacity>::empty()const {
	if (size == 0)
		return true;
	return false;
}
template <typename T, int capacity>
int Queue<T, capacity>::getSize()const {
	return size;
}
template <typename T, int capacity>
Queue<T, capacity>& Queue<T, capacity>::operator=(const Queue<T, capacity>& X) {
	if (this != &X) {
		size = X.size;
		delete[] q;
		if (X.q == nullptr)
			q = nullptr;
		else {
			q = new T[size];
			for (int i = 0; i < size; i++)
				q[i] = X.q[i];
		}
	}
	return *this;
}
template <typename T, int capacity>
Queue<T, capacity>& Queue<T, capacity>::operator+(const Queue<T, capacity>& X) {
	if (empty()) {
		for(int i =0; i < X.size; i++)
		q[i] = X.q[i];
	}
	else {
		for (int i = 0; i < size; i++) {
			insert(X.q[i]);
		}
	}
	return *this;
}
template <typename T, int capacity>
Queue<T, capacity>& Queue<T, capacity>:: operator+=(const Queue<T, capacity>& item) {
	insert(item);
	return *this;
}
template <typename T, int capacity>
Queue<T, capacity>& Queue <T, capacity>:: operator--() {
	remove();
	return *this;
}
template <typename T, int capacity>
Queue<T, capacity> Queue<T, capacity>::operator--(T dummy) {
	Queue r(*this);
	operator--();
	return r;
}
template <typename T, int capacity>
bool Queue<T, capacity>::operator==(const Queue<T, capacity>& X) {
	if(size == X.size)
		for (int i = 0; i < size;i++) {
			if(q[i]==X.q[i])
				return true;
			return false;
		}
	return false;
}
template <typename T, int capacity>
bool Queue<T, capacity>::operator!=(const Queue<T, capacity>& X) {
	return!(this == X);
}
template <typename T, int capacity>
ostream& operator<<(ostream& out, const Queue<T, capacity>& anoObj) {
	for(int i = 0; i< anoObj.size;i++)
		out << anoObj.q[i];
	return out;
}

