#include<iostream>
using namespace std;
#include<fstream>
int getFrequencyData(string filename, int frequencies []);
void displayFrequencies(int frequencies [], int size);
int main(){
	ifstream input;
	input.open(filename);
	int frequency= getFrequencyList(filename);
	int a = getFrequencyData("ages.txt", frequency)
	cout<< a;
	cout << endl;
	input.close();
	cout<< displayFrequencies(frequency,size);
	cout<< endl;


}
int getFrequencyData(string filename, int frequencies []){
	ifstream input;
	input.open(filename);
	int count=0;
	int frequency[sizeof(frequency)/sizeof(frequency)];
	for(int i=0; i< (sizeof(frequency)/sizeof(frequency)); i++)
		count++;
	input.close();
	return count;
}
void displayFrequencies(int frequencies [], int size){

}