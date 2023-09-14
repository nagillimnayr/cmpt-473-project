#include<iostream>
using namespace std;
int main(){
	const int LIST =101;
	int count[LIST]={0};
	int a;
	cout << "Enter the integers between 1 and 100: " <<endl;
	while(true){
		cin >> a;
		if(a == 0)
			break;
		count[a-1]++;
	}
	for(int i = 0; i < LIST; i++){
		if(count[i] > 0){
			cout << i + 1 << "occurs " << count[i];
			if(count[i]==1)
				cout << "time " <<endl;
			else
				cout << "times " <<endl;
		}
	}
	return 0;

}