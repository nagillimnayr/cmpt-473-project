#include<iostream>
using namespace std;
void printArray(const int list[], int size);
void reverse(const int list[], int newList[],int size );
int main(){
	const int SIZE = 4;
	int list[SIZE] = {1,2,3,4};
	int newList[SIZE];
	reverse(list, newList, SIZE);
	cout<< "old list: " << endl;
	printArray(list, SIZE);
	cout<< "new list: " <<endl;
	printArray(newList, SIZE);


	return 0;

}
void reverse(const int list[],int newList[], int size ){
	for(int i=0, j= size-1; i< size; i++, j--){
		newList[j]=list[i];
	}
}
void printArray(const int list[], int size){
	for(int i = 0; i < size; i ++){
		cout << list[i] << ",";
	}
}