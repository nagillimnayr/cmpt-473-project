#include <iostream>
using namespace std;

int minMax(int n1, int n2, int & min);
int main(){
	int num1 = 12, num2 = 15;
	int min = 0, max = 0;
	max = minMax(num1, num2, min);
	cout << min << endl;
	cout << max << endl;
	return 0;
}
int minMax(int n1, int n2, int & min){
	if (n1 > n2){
		
		min = n2;
		return n1;
	}
	
	min = n1;
	return n2;
}
/**int max(char x , char y){
	if (x > y)
		return x;
}
char max(char x , char y){
	cout << "This function" <<endl;
	if (x > y)
		return x;
	return y;
}
int max(int x , int y, int z){
	if (x > max(y, z))
		return x; //having different names of the function but have 
	//different type and nums of paramters
	else
		return max(y,z);
}
int main(){
	cout  << max(12, 45, 67) << endl;
	cout << max('A', 'B') << endl;
	cout << max(23.56, 34.78)<< endl;
	return 0;*/
