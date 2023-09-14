#include "PriorityQueue.h"
#include<iostream>
using namespace std;

int main() {
	Priority_Queue <int, 10> intPriority_Queue;
	try {
		intPriority_Queue.insert(3);
		intPriority_Queue.insert(2);
		intPriority_Queue.insert(4);
		intPriority_Queue.insert(4);
		intPriority_Queue.remove();
	}
	catch (runtime_error & ex) {
		cout << ex.what() << endl;
	}
	return 0;
}