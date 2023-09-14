#include<iostream>
using namespace std;
#include<fstream>
#include<cmath>
#include<iomanip>
#include<cstring>
// function prototypes
int findSize(string filename);
float findAverage(string filename, int size);
float findSD(string filename, int size, float avg);
void prettyPrint(int size, float avg, float SD);
int main(){
	ofstream output("data.txt"); //creating a file to input numbers
	output << "4 "<<endl;
	output << "2 "<<endl;
	output << "6 "<<endl;
	output << "2 "<<endl;
	output.close();
	
	int size;
	float avg, SD;
	size = findSize("data.txt"); // calling function findsize to get the size of numbers of the file
	cout << size <<endl;
	avg = findAverage("data.txt",size);//calling average function to get average number
	cout<< avg << endl;
	SD = findSD("data.txt", size, avg);//calling findsd to get sd
	cout <<SD <<endl;
	prettyPrint(size, avg, SD);//print the table

	return 0;
}
int findSize(string filename){
	//checking if the file is valid, and also open the file too
	ifstream input("data.txt"); 
	if (!input.is_open()){
		cout<< "unable to open the file input again " <<endl;
		return -1;
	}
	int count =0;
	float num;
	while(input >> num){// get the elements numbers from the input file
		count++; // each loops, count of number increments
	}
	input.close();
	return count;// return the count of number of elements
}

float findAverage(string filename, int size){
	ifstream input("data.txt"); //checking if the file is valid, and also open the file too
	if (!input.is_open()){
		cout<< "unable to open the file input again " <<endl;
		return -1;
	}
	float sum = 0.00; // since sum is a float number, so with 2 digits decimal
	float num, avg;
	while(input >>num){
		sum+= num; //get numbers from the input file, and adding them together
	}

	avg = sum/size;
	return avg; // calculate and return the average
}
float findSD(string filename, int size, float avg){
	//checking if the file is valid, and also open the file too
	ifstream input("data.txt");
	if (!input.is_open()){
		cout<< "unable to open the file input again " <<endl;
		return -1;}
	float xi, temp, sum, SD= 0.00;
	
	while(input >> xi){ //doing the algorithm by including cmath library
		
		sum += pow((xi - avg), 2);
	}

	input.close();
	return sqrt(sum/size);	// return sd result
}
void prettyPrint(int size, float avg, float SD){
	// set width and format the decimal then print table
	cout<< "#items" << setw(15)<<"Average"<<setw(15)<<"SD"<<setw(15)<<endl;
	cout<< "--------------------------------------------"<<endl;
	cout << size << fixed<<setw(18)<<setprecision(2)<< avg<<setw(18) <<SD <<setw(18)<<endl;
	
}
