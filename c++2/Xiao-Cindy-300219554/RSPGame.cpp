#include<iostream>
#include<ctime>
#include<cstdlib>
#include<fstream>
using namespace std;
int main(){

	srand(time(0));
	int myRSP = 0;
	int myWin = 0;
	int computerWin = 0;
	int loopCount = 0;
	bool win;
	

	int computerRSP= rand()%3; //generate random number from the computers RSP choice
	cout << computerRSP <<endl;

	cout << "rock, scissor, paper game" << endl;
	cout << "rock is 0\nscissor is 1\npaper is 2" << endl; //declaring rule of the game for user to input
	cout << "Select rock(0), scissor(1), or paper(2): " << endl;
	cin >> myRSP;

	while( myRSP >=3 || myRSP < 0){    //checking user input otherwise enter again
		cout << "Invoild data, please enter again: " << endl;
		cin >> myRSP;
	}
	
	switch (computerRSP){ 
		case 0:  // when computerRSP is rock, lists of 3 results
			if ( myRSP == 0)
				
				cout << "The computer is rock. You are rock. It is a draw."<< endl;
			
			else if( myRSP == 1 )
				
				cout << "The computer is rock. You are scissor. Computer won!" << endl; 
			
			else if (myRSP == 2)
				
				cout << "The computer is rock. You are paper. You won!" << endl;
			
			break;
		case 1: // when computerRSP is scissor, lists of 3 results
			if ( myRSP == 1)
				
				cout << "The computer is scissor. You are scissor. It is a draw."<< endl;
			
			else if ( myRSP ==0)
				
				cout << "The computer is scissor. You are rock. You won!!" << endl;
			
			else if ( myRSP ==2)
				
				cout << "The computer is scissor. You are paper. Computer won!" << endl;
			
			break;
		case 2: // when computerRSP is paper, lists of 3 results
			if (myRSP == 2)
				
				cout << "The computer is paper. You are paper. It is a draw!" << endl;
			
			else if(myRSP == 1)
				
				cout << "The computer is paper. You are scissor. You won!"<< endl;
			
			else if( myRSP ==0)
				
				cout << "The computer is paper. You are rock. Computer won." << endl;
			
			break;
		default: cout << "Invoild computerRSP number " << endl; //default for in case generating wrong random number
		}
	
	
	return 0;
}

