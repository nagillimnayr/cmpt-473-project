#include<iostream>
using namespace std;

void selectionSort(int* list,int first, int size);
//int smallestIndex(int*list, int first, int size);
int main(){
	int list[] = {1, 3, 5, 2, 7, 6};
	selectionSort(list, 1, 6);

	return 0;

}
void selectionSort(int* list, int size){
	if(list[0] ==size -1)
		return;
	selectionSort(list, size-1);
	int lastIndex = size -1;
	for(int i = lastIndex; size>1; i-- ){
		
		int temp = list[i];
		list[i]= list[i-1];
		list[i-1] = temp;
		cout<< list[i]<< endl;
	}
	
}