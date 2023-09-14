#include<iostream>
using namespace std;
void swap(int* list1, int* list2, int n);
int main(){
	int list1[5] = {0, 1, 2, 3, 4};
	int list2[5] = {2, 4, 5, 6, 7};
	cout << 'e';
	swap(list1, list2, 5);
	for(int i = 0; i <= 5; i++){
		cout << list1[i] << endl;
		//cout << list2[i] << endl;
	}
	/*int n;
	cout << "enter your list size: " << endl;
	cin >> n;
	int list1[n];
	int list2[n];
	cout << "enter your list2: " << endl;
	cin >> list2[n];
	void swap(list1, list2, n);
	for(int i = 0; i < n; i++){
		cout << list1[i] << " " << endl;
		cout << list2[i] << " " << endl; 
	} */
;}
void swap(int* list1, int* list2, int n){
	if(n >= 1){
		int temp = list1[0];
		list1[0] = list2[0];
		list2[0] = temp;
	}
	swap(list1+1, list2+1, n-1);
}