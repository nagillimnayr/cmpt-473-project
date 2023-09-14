#include<iostream>
using namespace std;

int* reverse(int* list, int size);
void printArray(const int* list, int size);
int main() {
	int list[] = { 1, 2, 3, 4, 5, 6 };
	int* p = reverse(list, 6);
	printArray(p, 6);
	return 0;
}
int* reverse(int* list, int size) {
	for (int i = 0, j = size - 1; i < j; i++, j--) {
		int temp = list[j];
		list[j] = list[i];
		list[i] = temp; 
	}
	return list;
}
void printArray(const int* list, int size) {
	for (int i = 0; i < size; i++) {
		cout << list[i] << " ";
	}
}
