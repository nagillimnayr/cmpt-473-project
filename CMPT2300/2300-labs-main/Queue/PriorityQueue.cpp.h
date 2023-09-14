#include "PriorityQueue.h"

template <typename T>
PriorityQueue<T>::PriorityQueue() {
	for (int i = 0; i < MAX; i++)
		q[i] = nullptr;
}

template <typename T>
PriorityQueue<T>::~PriorityQueue() {
	for (int i = 0; i < MAX; i++)
		delete q[i];
}

template <typename T>
void PriorityQueue<T>::enqueue(QueueItem<T> item) {
	int prio = item.getPriority() - 1;
	if (q[prio] == nullptr)
	{
		q[prio] = new Queue<QueueItem<T>>;
	}
	q[prio].enqueue(item);
}

template <typename T>
QueueItem<T> PriorityQueue<T>::dequeue() {
	for (int i = MAX; i > 0; i--)
	{
		if (!q[i].isEmpty())
			return q[i].dequeue();
	}
	throw runtime_error("Queue is empty!");
}

template <typename T>
int PriorityQueue<T>::getSize() {
	int total = 0;
	for (int i = 0; i < MAX; i++)
	{
		total += q[i].getSize();
	}
	return total;
}

template <typename T>
bool PriorityQueue<T>::isEmpty() {
	return getSize() != 0;
}

