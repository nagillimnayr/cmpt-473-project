#include<iostream>
#include<cstring>

using namespace std;
bool isValid(int sum);
int evenDoubleNumberSum(char cardNumber[], int size);
int oddNumberSum(char cardNumber[], int size);
int getDigit(int number);
int main(){
	char cardNumber[17]; // the last digit is '\0' for the termination character
	cout << "Please enter the card number: " <<endl;
	cin >> cardNumber;

	int size = strlen(cardNumber);// to see the input size
	int d1 = evenDoubleNumberSum(cardNumber, size); // get even double number sum
	int d2 = oddNumberSum(cardNumber, size);//get odd number sum 
	int sum; 
	sum = d1 + d2;
	// getting the sum number to see if the card number is valid or not
	if(isValid(sum)) 
		cout << cardNumber << "is a valid credit card number" <<endl;
	else{
		cout << cardNumber << "is not a valid credit card number" << endl;
		cout << "Enter again: " << endl;
		cin >> cardNumber;
	}
	if(cardNumber[0] == '4') // checking card types
		cout << "This is a Visa card" << endl;
	else if(cardNumber[0]=='5')
		cout << "This is a Master card" << endl;
	else if(cardNumber[0]=='3' && cardNumber[1]=='7')
		cout << "This is an American Express card" << endl;
	else if(cardNumber[0]== '6')
		cout << "This is a Discover card" << endl;
	else
		cout << "Not valid card" << endl;
}
bool isValid(int sum){
	if(sum%10 == 0) // to see if result is divided by 10
		return true;
	return false;
}
int evenDoubleNumberSum(char cardNumber[], int size){
	int evenDoubleSum = 0;
	for(int i = size -2; i >= 0; i-=2){ //from right to left, each time decrement by 2, to get even numbers
		int num = cardNumber[i]-'0'; //subtract ascii '0' to get int number
		evenDoubleSum += getDigit(num*2);//get sum of double even numbers
	}
	return evenDoubleSum;
}
int oddNumberSum(char cardNumber[], int size){ 
	int oddSum = 0;
	for(int i = size -1; i >= 0; i-=2){// from right to left get odd number by decrementing by 2
		int num = cardNumber[i]-'0';//substract ascii '0' to get int number
		oddSum += num; //get sum of odd numbers
	}
	return oddSum;
}
int getDigit(int number){
	if(number < 10)
		return number; //checking if the double even numbers are bigger than 10 or not
	else{
		int s; 
		s = number / 10 + number % 10;
		return s;
	}	

}