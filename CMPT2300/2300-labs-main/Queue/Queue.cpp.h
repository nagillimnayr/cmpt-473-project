#include "Queue.h"

template <typename T>
Queue<T>::Queue()
{
	size = 0;
	front = back = nullptr;
}
template <typename T>
Queue<T>::~Queue()
{
	while (front != nullptr) {
		QueueNode<T>* nextNode = front->next;
		delete front;
		front = nextNode;
	}
}
template <typename T>
void Queue<T>::enqueue(const T& item) {
	QueueNode<T>* nodeToInsert = new QueueNode(item);
	nodeToInsert->next = nullptr;
	back = nodeToInsert;

	back->next = nodeToInsert;	// inserts in the back of queue

	if (front == nullptr)
		front = nodeToInsert;

	size++;
}

template <typename T>
T Queue<T>::dequeue() {
	if (size == 0)
		throw runtime_error("Queue is Empty!");
	else
	{
		QueueNode<T>* temp = front;
		front = front->next;
		if (front == nullptr)
			back == nullptr;
		size--;
		T element = temp->element;
		delete temp;
		return element;
	}
}

template <typename T>
bool Queue<T>::isEmpty() {
	return front == nullptr;
}

template <typename T>
int Queue<T>::getSize() {
	return size;
}


// QueueItem
template <typename T>
QueueItem<T>::QueueItem() {
	priority = 1;
}
template <typename T>
QueueItem<T>::QueueItem(T value, int p) {
	value = v;
	priority = p;
}
template <typename T>
T QueueItem<T>::getValue() {
	return value;
}
template <typename T>
void QueueItem<T>::setValue(T v)
{
	value = v;
}
template <typename T>
int QueueItem<T>::getPriority()
{
	return priority;
}
template <typename T>
void QueueItem<T>::setPriority(int p)
{
	priority = p;
}
