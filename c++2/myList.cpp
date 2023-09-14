#include<iostream>
using namespace std;
#include<iomanip>
#include<ctime>
#include<algorithm>
int linerSearch(int list[], int key, int size);
int binarySearch(int list[], int key, int low, int high);
void sortArray(int list[], int size);
int main(){
	int list[] = {2, 4, 78, 10, 11, 65, 50, 59, 60, 66, 69, 70, 79};
	//sortArray(list, 13);
	int n = sizeof(list)/ sizeof(list[0]);
	sort(list, list+n);
	cout <<" sorted array is: " <<endl;
	for (int i = 0; i < 13; i++){
		cout <<list[i] << " "<< endl;

	}
	int a = linerSearch(list, 11, 13);
	cout << "after liner search: "<<a << endl;
	cout << "after binary search: "<<binarySearch(list, 11, 0, 13) << endl;
	return 0;

}
int linerSearch(int list[], int key, int size){
	for (int i = 0; i < size; i++){
		if(list[i]== key)
			return i;
 	}
 	return -1;
}
/*int binarySearch(int list[], int key, int size){
	int low = 0;
	int high = size -1;
	while(high >= low){
		int mid = (low + high)/2;
		if(key == list[mid])
			return mid;
		else if(key < list[mid])
			high = mid-1;
		else 
			low = mid +1;
	}
	return -low -1;}*/
int binarySearch(int list[], int key, int low, int high){
	if (list[low] == list[high]){
		if(list[low] == key)
			return low;
		else 
			return 0;
	}
	else
		{int mid = (low + high)/2;
		if(key == list[mid]){
			return mid;
		}
		else if(key > list[mid])
			return binarySearch(list, key, mid+1, high);
		else
			return binarySearch(list, key, low, mid-1);
}
}


/*void sortArray(int list[], int size){
	for (int i = 0; i < size-1; i++){
		double minValue = list[i];
		int minIndex = i;

		for (int j = i+1; j < size; j++ ){
			if(minValue > list[j]){
				minValue = list[j];
				minIndex = j;
			}
		}
		//swap current min value with list[i]
		if(minIndex != i)
		{
			list[minIndex] = list[i];
			list[i] = minValue;
		}

	}
}*/

