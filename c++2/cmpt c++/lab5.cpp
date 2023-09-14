#include<iostream>
using namespace std;
#include<cstdlib>
#include<ctime>
#include<iomanip>
float genData(int low, int high);
void genData(int a);
void minMax(int a, int b, int & min, int & max); //function prototype
int main(){
 srand(time(0)); //best practice is to call srand() only once in a program
 float num = genData(40, 100); 
 genData(39);
 int n1 = 4, n2 = 6; 
 int min = 0, max = 0;
 minMax(n1, n2, min, max);// function call
 cout << "the float number is " <<num << endl;
 cout << "maximum is " << max << endl;
 cout << "minimum is " << min << endl;
 return 0;
}
float genData(int low, int high){
    cout << left << fixed << setprecision(2)<<endl;
    float result;
    float number = rand() % (high - low +1);
    result = number/100.00 + number + low; // generate a decimal number
    return result;
}

void genData(int a){
    int num;
    if (a == 0){
        num = rand()% 201 -100;// generate random num from -100 to 100
        cout << "the random integer in [-100. 100] is "<<num << endl;   
    }
    else if (num < a || num > 0){
        num = rand()%a;
        cout <<"positive random number less than given arguement: " <<num << endl;   
    }
}
void minMax (int n1, int n2, int & min, int & max){ 
    // passing two pass by value parameters, and two pass by reference parameters
    if (n1 > n2){
        max = n1; //max is being update by n1 since n1 is the bigger number
        min = n2;
        return;
    }
    max = n2;
    min = n1;
    return;
}
