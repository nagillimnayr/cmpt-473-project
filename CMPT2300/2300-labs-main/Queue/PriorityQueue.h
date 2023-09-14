#ifndef PRIORITY_QUEUE_H
#define PRIORITY_QUEUE_H
#include "Queue.h"
// never use QueueNode
const int MAX = 10;
template <typename T>
class PriorityQueue {
public:
	PriorityQueue();	
	~PriorityQueue();
	void enqueue(QueueItem<T> item);
	QueueItem<T> dequeue();
	int getSize();	// size of each queue in arry
	bool isEmpty(); // are all queues empty?


private:
	Queue<QueueItem<T>>* q[MAX];	// pointer will use less memory than static array of queue
	// 40 Bytes
};
#include "PriorityQueue.cpp.h"
#endif // !PRIORITY_QUEUE_H
