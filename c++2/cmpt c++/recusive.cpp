#include<iostream>
using namespace std;
#include<cstring>
void reverse(char* S, int n);
void reverse1(char* S);
void printArray(char s[], int size);
int main(){
	char s[] = "12345";
	reverse1(s);
	printArray(s, 5);
	return 0;
}
void printArray(char s[], int size){
	for(int i= 0; i < size; i++){
		cout << s[i] << " ";
		cout << endl;
	}
}
void reverse(char* S, int n){
	if(n >= 2){
		char temp = S[0];
		S[0] = S[n-1];
		S[n-1] = temp;
		reverse(S+1, n-2);
		//cout << "after reverison is: " << S;
	}
	
}
void reverse1(char* S){
	int n = strlen(S);
	reverse(S, n);
}