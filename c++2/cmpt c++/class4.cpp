#include<iostream>
using namespace std;
int main(){
	cout << "Enter your balance: " << endl;
	double  balance;
	cin >> balance;
	const double RATE = 0.05;
	const double TARGET = balance * 2; //need to have balance first then inicilate the const target
	int year = 0;
	while (balance < TARGET){
		year ++;
		double interest = balance * RATE;
		balance += interest;
	}
	cout << "after " << year << "years your balance " << balance;
	return 0;
}