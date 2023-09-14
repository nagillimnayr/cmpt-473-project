#include<iostream>
using namespace std;
#include<cstdlib>
int main(){
	srand(time(0));
	int r = rand() % 11 +5;
	int x;
	x = rand () % 100;
	char l = rand() % 26 + 97;//generate lower letter
	if (rand()%2){
		l -= 32; //when rand is 0, will generate lower letter
		//when rand is 1, will generate upper letter which will be 65 from ASCII code
	}
	cout << r << endl;
	cout << static_cast<float>(x) << endl;
	cout << l << endl;
	return 0;
}