#include<iostream>
using namespace std;
bool isConsecutive5(const int value[], int size);
const int ARRAY_SIZE = 50;
int list [ARRAY_SIZE];
int main(){

	int size, i;
	cout << "enter the number of value: " <<endl;
	cin >> size;
	cout << "enter the value: " << endl;
	for(i = 0; i < size; i++){
		cin >> list[i];
	}
	bool temp = isConsecutive5(list, size);
	if (temp == false)
		cout << "the list has consecutive 5s" <<endl;
	else
		cout << "the list has no consecutive 5s" <<endl;
}
bool isConsecutive5(const int value[], int size){
	int count =0;
	int target = list[0];
	for (int i = 0; i < size; i++){
		if (target == list[i]) // checking if the target number is the same as the list number
			count++;
			if (count >=4)// if target number is more than 4 times matches the list number
				return true;
		else{
			target = list[i];
			count= 0;}//target does not match with the list numbers
	}
	return false;
}
