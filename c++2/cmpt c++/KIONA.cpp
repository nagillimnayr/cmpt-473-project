#include<iostream>
#include<cstdlib>
#include<ctime>
#include<cmath>
using namespace std;
float genData(int low, int high); //generate a float number between [40,100]
int genData(); // generate an int between [-100,100]
int genData(int numr); // Overloading function with different signature
void minMax(double num1, double num2, double & min, double &max);

int main(){
    double minimum, maximum, x, y, positiveNum;
    srand(time(0)); //best practice is to call srand() only once in a program
    cout << "A random number generated between 40 and 100 is "<<genData(40, 100) << endl;
    cout<<"A random integer generated between -100  and 100 is "<<genData()<<endl;
    cout<<"Enter a positive number that you want to generate the random number less for: "<<endl;
    cin>>positiveNum;
    cout<<"The positive number generated is "<<genData(positiveNum)<<endl;


    cout<<"Enter two numbers to find out the min and max: "<<endl;
    cin>>x>>y;
    minMax(x,y, minimum, maximum);
    cout<<"Minimum is "<< minimum<<" maximum is "<<maximum<<endl;

    return 0;
}
//Generate a float number between [40,100] with two parameters
float genData(int low, int high){
    float x = rand() % 6100/100.00 +40;
    return x;
}

// Generate a random integer between [-100,100] with no parameter
int genData(){
    int y = rand()% 201-100; //
    return y;
}

// Generate a positive random number less than the given argument
int genData(int num){

    while (num<0){
        cout<<"Please enter a positive number: "<<endl;
        cin >>num;}
   int y = (rand()% num )+1;
    return y;
}


void minMax(double num1, double num2, double & min, double & max){
    if (num1> num2){
        max = num1;
        min =num2;
        return;
    }

    max = num2;
    min =num1;
    return;

}