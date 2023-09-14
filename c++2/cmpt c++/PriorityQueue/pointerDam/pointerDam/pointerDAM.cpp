#include<iostream>
using namespace std;
// wrtie a program that repeated asks the user enter a number and stores the number in a memory allocated dynamicly
//at the end the program displays the numbers in the reverse order on the screem. the program terminates once enter 0
//assume inputs are positive integers.
// the program first starts with a memory enough for 5 integers and double it if required.


/*int* f() {
	int* a = new int[5]; // not a good idea request the memory from a function then relase from main but works
	return a;
}
int* const f(int a[], int size) {// after done with the function s[], size does not exist but the memory
//will stiil be there, but main still have the memory of it

	for (int i = 0; i < size; i++) {
		a[i] = i;
	}
	//int a[] = { 1, 2, 3, 4 };// part of the steak
	return a;
}*/
int main() {
	/*int x[] = {0};
	int* const p = f(x, S);// poiting to the start of the array
	*p = 6;
	//*p = 6; accessing the memory which u just poped not working this is wrong
	*/





	//int* p = new int[5];//the allocated of the memory 
	int capacity = 5;
	int* p = new int[capacity];
	int size = 0;// the index

	cout << "enter a positiev integer to continue, enter 0 to stop: " << endl;
	int n;
	cin >> n;
	while (n != 0) {//size is 0 to start. adding ithems to increment size, size <= capacity
		if (size == capacity) {// expand memory
			capacity *= 2; //request new capacity for thw int to use
			int* temp = new int[capacity]; // do not store into p instead of using temp
			for (int i = 0; i < capacity; i++) {
				temp[i] = p[i];// remove the students to a new classroom, then release the old memory
			}
			delete[] p; // do not make it nullptr yet
			p = temp;//expanding the array, done with copy everything then release the old block memory
			//pointing the fisrt item
			//when having block memory, better release all togther when u are done, incase have memory leak
			
		}

		// to see if enough room for size
		p[size] = n;
		size++;
			// increment size each time, if size is already the capatity, to check if we have enough room for size
		cout << "enter a positiev integer to continue, enter 0 to stop: " << endl;
		cin >> n;
		
	}
	//size items will be displayed
	for (int i = size - 1; i >= 0; i--) {
		//cout << p[i] << '';
		cout << *(p + i) << ' '; // puting '' or "" since it is a csting then use ''
	} //from p move to i items then derecence it 
	//whenever u are done with memory allocated dynomicly then releae right away
	delete[]p;
	p = nullptr;

	return 0;
}