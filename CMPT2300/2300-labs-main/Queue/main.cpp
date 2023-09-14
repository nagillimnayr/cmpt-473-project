#include "PriorityQueue.h"
#include <iostream>

using namespace std;

int main() {
	QueueItem<char> i('c', 10), j('k',10);
	Queue<QueueItem<char>> q;
	q.enqueue(i);
	q.enqueue(j);

	PriorityQueue<Queue<QueueItem<char>>> qu;
	qu.enqueue(q);
	int x = qu.getSize();
	cout << x;

}