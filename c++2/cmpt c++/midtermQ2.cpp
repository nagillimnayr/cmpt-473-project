#include<iostream>
using namespace std;
int count(const int input[], int size, int result[]);
const int SIZE =6;// declear const size
int input [SIZE];
int main(){

	int input[] = {10, 12, 12, 10,  23, 10}; // declearing the numbers in the list
	int result[SIZE];
	for(int i = 0; i <6; i++){ // displaying the index of each elements in the list
		int a = count(input, SIZE, result); 
		cout << a << ", ";
	}
	return 0;
}
int count(const int input[], int size, int result[]){
    //initialize c[]
    for (int i=0; i<size;i++){ //initical the index 0 of i element in the result
        result[i] =0 ; 

    }
    int temp=0;
    for(int i=0; i<size;i++){
        temp = input[i]; // getting temp index when number is i of each round
        int indexNum = result[temp]++; // initical index num to the result number of their index places
        return indexNum; // return the result to main to display result
    }
}
