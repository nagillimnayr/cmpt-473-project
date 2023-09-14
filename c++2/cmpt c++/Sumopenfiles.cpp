#include<iostream>
using namespace std;
#include<fstream> //declaring needed library
int main() {
    double sum = 0;
    int first, last, delta; 
    double i = first; // first i will be first

    ifstream input;
    input.open("Sum.txt"); // read a input file
    first = 1;
    last = 100;
    delta = 3; //using the values were given
    input >> first >> last >> delta;
    cout << "first is " << first << " last is " << last << " delta is " << delta<< endl;
    input.close();

    if (i + delta <= last){ // using if loop to set up the number format
    	sum += i / (i+delta);
    	i += delta; 
    }
    cout << "Sum is "<< sum << endl; // printing the sum number
    return 0;
}