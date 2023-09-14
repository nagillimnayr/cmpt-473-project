#include <iostream>
using namespace std;
void innerLoop(int beginNum, int endNum, char character);

int main() {
    int frameType, size, row, col;
    cout << "Please enter the Frame type: ";
    cin >> frameType;
    cout << "Please enter the Frame size: ";
    cin >> size;
    if (frameType == 7) {
        for (row = 1; row <= size; row++) 
            innerLoop(1, size + 3, '+');
    }
    else if (frameType == 4) {
        for (row = 1; row <= 2*size; row++) 
            innerLoop(1, size/2, '*');
    }
    else if (frameType == 2 || frameType == 3) {
        for (row = 1; row <= size+12; row++) 
            innerLoop(1, size - 4, '$');
    }
    else {
        for (row = 11; row <= 18; row++) 
            innerLoop(11, size - 15, '#');
    }
    return 0;
}

void innerLoop(int beginNum, int endNum, char character){
    for(int col =beginNum; col<=endNum; col++)
    	cout << character<< endl;   
}