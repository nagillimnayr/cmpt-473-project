#ifndef QUEUE_H
#define QUEUE_H

template <typename T>
class Queue {
public:
	Queue() {

	}
	~Queue();
	void enqueue(const T& item);
	T dequeue();

	bool isEmpty();
	int getSize();
private:
	// hide
	int size;
	QueueNode<T>* front;
	QueueNode<T>* back;
	class QueueNode {
	public:
		QueueNode() {}
		QueueNode(const T& v) {
			value v;
			next = nullptr;
		}
		T value;
		QueueNode<T> next;
	};

};

template <typename T>
class QueueItem {
public:
	QueueItem();
	QueueItem(T value, int p = 1);
	T getValue();
	void setValue(T v);
	void setPriority(int);
	int getPriority();
private:
	T value;
	int priority;
};


#include "Queue.cpp.h"
#endif 
