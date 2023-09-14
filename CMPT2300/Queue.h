#ifndef LINKED_QUEUE_H
#define LINKED_QUEUE_H
#include<iostream>
using namespace std;



template<typename T>
class  QueueNode {
public:
	QueueNode(const T& v) {
		value = v;
		next = nullptr;
	}
	QueueNode(const QueueNode& n)
	{
		value = n.value;
		next = n.next;
	}
	T value;
	QueueNode<T>* next;

};

template<typename T>
class Queue {
public:
	Queue():priority(1) {
		front = back = nullptr;
		size = 0;
	}

	Queue(int p): priority(p)  //empty the queue with its priority
	{
		front = back = nullptr;
		size = 0;
	}

	~Queue() {
		while (front != nullptr)
		{
			QueueNode<T>* nextNode = front->next;
			delete front;
			front = nextNode;
		}
	}

	Queue& operator=(const Queue<T>& obj) //O(n) (the while loop is O(n), as well as the copy method)
	{
		if (this != &obj)
		{
			while (front != nullptr)
			{
				QueueNode<T>* temp = front->next;
				delete front;
				front = temp;
			}

			size = obj.size;
			front = copy(obj.front);
		}

		return *this;
	}

	void enqueue(const T& item) {
		QueueNode<T>* nodeToInsert = new QueueNode<T>(item);
		if (front = nullptr)
		{
			front = back = nodeToInsert;
		}
		else 
		{
			nodeToInsert->next = front;
			front = nodeToInsert;
		}

		size++;
	}

	T dequeue() 
	{
		if (isEmpty())
		{
			throw runtime_error("The queue is empty");
		}
		QueueNode<T>* nodeToDelete(front);
		front = front->next;
		T tempValue = nodeToDelete->value;
		delete nodeToDelete;
		nodeToDelete = nullptr;
		size--;
		if (size == 0)
			back == nullptr;
		return tempValue;
	}

	bool isEmpty() {
		return front ==nullptr;
	}
	int getSize() {
		return size;
	}
	int getPriority()
	{
		return priority;
	}
private:
	QueueNode<T>* front, * back;
	const int priority;
	int size;
};
#endif
