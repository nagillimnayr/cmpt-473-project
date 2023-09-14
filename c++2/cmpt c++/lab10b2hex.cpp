#include<iostream>
using namespace std;
#include<string>
#include<iomanip>
#include<exception>
bool checkHex(string hexValue);
double hex2Dec(string hexValue);
int main(){
	
	cout<<"please input your string: "<<endl;
	string hexValue;
	cin>> hexValue;
	try{
		double b = hex2Dec(hexValue);
		cout<<"the coversion from string to decimal is: "<< b;
	}
	catch(invalid_argument & ex){
		cout << ex.what()<< endl;
	}
	/*bool check = checkHex(hex);
	while(check==false){
		cout<<"enter a valid string again: "<<endl;
		cin>>hex;
	}
	double a = hex2Dec(hex);*/
	
	return 0;
	
}

bool checkHex(string hexValue){
	int len = hexValue.length();
	for(int i=0; i<len; i++){
		char c = hexValue[i];
		if((c <'0'|| c >'9')&&(c <'A'|| c >'F'))
			return false;
		return true;
	}
}
double hex2Dec(string hexValue){
	
	if(!checkHex(hexValue))
		throw invalid_argument("string is not a hex string");
	
	int decimalValue=0;
	int base =1;
	int len = hexValue.length();
	for(int i=0; i< len-1;i++){
		if(hexValue[i]>='A'|| hexValue[i]<='F'){
			decimalValue+= (int(hexValue[i])-55)* base;
			base = base * 16;
		}
		else if(hexValue[i]>='0'|| hexValue[i]<='9'){
			decimalValue+= (int(hexValue[i])-48)* base;
			base = base * 16;
		}
	}

	return decimalValue;
}