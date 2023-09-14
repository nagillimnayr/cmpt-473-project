#include "MySet.h"
#include<iostream>
using namespace std;

int main() {
	int set1[20];
	int set2[20];
	int size1, size2 = 0;
	
	cout << "enter your set1 under 20 integers: " << endl;
	for (int i = 0; i <= 20; i++) {
		cin >> set1[i];
	}
	size1 = sizeof(set1) / sizeof(set1[0]);

	cout << "size1 is: " << size1 << endl;
	cout << "set1 is: " << set1 << endl;
	MySet mySet1(set1, size1);
	
	cout << "enter your set2 under 20 integers: " << endl;
	for (int i = 0;i <= 20;i++) {
		cin >> set2[i];
	}
	size2 = sizeof(set2) / sizeof(set2[0]);

	cout << "size2 is: " << size2 << endl;
	cout << "set2 is: " << set2 << endl; 
	MySet mySet2(set2, size2);
	
	cout << "the union with is: " << endl;
	MySet newSet1 = mySet1.unionWith(mySet2);
	newSet1.print();
	cout << "the intersect with is: " << endl;
	MySet newSet2 = mySet1.intersectWith(mySet2);
	newSet2.print();

	return 0;
}