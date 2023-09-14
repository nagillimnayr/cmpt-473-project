#include<iostream>
using namespace std;
#include<ctime>
#include<cstdlib>
#include<fstream>
int main(){
	
	int myWin, computerWin = 0;
	int myRSP;
	int rounds = 0;
	int computerRSP = 0; //generate random number from the computers RSP choice
	string result = "";
	int coutNum = 0;
	string outputString; // declear needed variables
	
	ofstream output;
    output.open("RSPresult.txt");//open txt file
    

	do {
		srand(time(0));
		computerRSP = rand()%3; //generate random computerRSP
		coutNum ++;
		
		outputString = "Round" + to_string(coutNum) + " Select rock(1), scissor(1), or paper(2):";
		cout << outputString;
		output << outputString;//write on the txt file
		cin >> myRSP;
		output << myRSP << endl;

		if( myRSP >=3 || myRSP < 0){    //checking user input otherwise enter again
		outputString = "Invalid data, please enter again: ";
		cout << outputString;
		output << outputString;
		cin >> myRSP;
		output << myRSP << endl;
		}

		switch (computerRSP){ //when computerRSP is rock, 3 results
		case 0:
			if ( myRSP == 0){
				outputString = "The computer is rock. You are rock. It is a draw.";
			}
			else if( myRSP == 1 ){
				outputString = "The computer is rock. You are scissor. Computer won!";
				computerWin++; 
			}
			else {
				outputString = "The computer is rock. You are paper. You won!";
				myWin ++;
			}
			break;
		case 1: // when computerRSP is scissor, lists of 3 results
			if ( myRSP == 1) {
				outputString = "The computer is scissor. You are scissor. It is a draw.";
			}
			else if ( myRSP ==0) {
				outputString = "The computer is scissor. You are rock. You won!!" ;
				myWin ++;
			}
			else {
				outputString = "The computer is scissor. You are paper. Computer won!" ;
				computerWin ++;
			}
			break;
		case 2: // when computerRSP is paper, lists of 3 results
			if (myRSP == 2){
				outputString = "The computer is paper. You are paper. It is a draw!" ;
			}
			
			else if(myRSP == 1){
				outputString ="The computer is paper. You are scissor. You won!";
				myWin++;
			}
			else {
				outputString = "The computer is paper. You are rock. Computer won.";
				computerWin++;
			}
			break;
		default: outputString = "Invalid computerRSP number "; //default for in case generating wrong random number
		}
		cout << outputString << endl;
		output << outputString << endl;

		if ((myWin >= 3 || computerWin >= 3) && (rounds >= 4)) break;//checking rounds and times of winning for me and computer
		rounds++;

   
	}
	while (true);//using do while loop to see times of winning then print msg for different results
	if(computerWin > myWin){
		outputString ="Game Over! Computer is the winner! Try again!";
	}
	else {
		outputString = "Congratulations! You are the winner!" ;
	}
	cout << outputString << endl;
	output << outputString << endl;//write info to the file
    output.close();// close the file

	return 0;
}

