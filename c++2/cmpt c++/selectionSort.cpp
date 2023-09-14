#include<iostream>
using namespace std;
void selectionSort(int* list, int start, int size);
void swap(int* list, int a, int b);//protypes

int main(){
	//creating a list with different values to test
	int list[] = {1, 5, 2, 7, 6, -6, 100, -32, -99, 51, 4};
	selectionSort(list, 0, 11);//print sorted list
	for(int i =0; i < (sizeof(list)/sizeof(*list)); i++)
		cout << list[i]<< ", ";
	cout<< endl;
	return 0;
}

void selectionSort(int* list, int start, int size){
//if the index is equal to size then which is already sorted
	if (start +1 >= size) return;
//initical the start to smallest index
	int currentSmallestIndex = start;
//updating the smallest index 
	for(int i=start+1;i < size; i++){
		if(list[i] < list[currentSmallestIndex]) {
			currentSmallestIndex = i;
		}
	}
	swap(list, start, currentSmallestIndex);
	//calling recursive function
	selectionSort(list, start+1, size);
}
//swaping the items in the array
void swap(int* list, int a, int b){
	if(a==b)return;//return sorted array
	int temp = list[a];
	list[a]=list[b];
	list[b]=temp;
	/*
	list[a]= list[a]+list[b];//example: 13[a] = 6[a]+7[b]
	list[b]=list[a]-list[b];//7[b]=13[a]-6[b] updating b to index a's value
	list[a]=list[a]-list[b];//6[a]=13[a]-7[b] updating a to origanial index b's value
	*/
}
