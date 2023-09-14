#include<iostream>
using namespace std;
#include<iomanip>
#include<ctime>
bool isSorted(int list[], int size);
const int SIZE = 5; // initcial const size
int list[SIZE];
int main(){

	srand(time(0)); 
	// calling bool function to display the result if is sorted otr not
	bool answer = isSorted(list, SIZE); // calling the function to check and dispaly msg
	if (answer){
		cout << "The list is already sorted" << endl;
	}
	else
		cout << " The list is not sorted" << endl;

	return 0;
}
bool isSorted(int list[], int size){
	//initical a random number list
	for(int i = 0; i < SIZE; i ++){
		list[i] = rand()% 101; // getting random number list
		cout << list[i] << "";
	}
	for (int i = 0; i < SIZE; i++){ //getting every elements of the list
		for(int j = 0; j < SIZE-1; j++) 
			if(list[j] > list[i]){ // to check if the array is sorted by comparing the if in the following
				int temp;  // creating temp value
				temp = list[i];
				list[i] = list[j];
				list[j] = temp;
				return true; // sorted return true
			}
			return false; // not sorted return false
		}	
}

	


	