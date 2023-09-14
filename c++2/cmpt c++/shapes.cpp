#include<iostream>
#include<iomanip>
#include<cmath>
#include<fstream>
#include<string>
using namespace std;
int main(){
	const float PI = 3.1415;
	float area;
	string name;
	cout << "Enter the name of input file: " << endl;
	cin >>  name; 
	string shape;
	shape = isupper(name[0]);
	

	
	if (name == "rectangle"){
		float width = 4.00;
		float height = 6.50;
		instream input;//read the file first
		input.open(name);
		input >> "rectangle" >> " " >> width >> " " >> height;//read infor from the file when is rectangle
		input.close();

		ofstream output;//append, write the area to the new file 
		output.open(name);
		area = width * height;
		output << "rectangle" << " " << width << " " << height << " "<< area<<endl;
		output.close();

	}
	else if (name =="circle"){
		float R = 2.30;
		instream input;
		input open(name);
		input >> "circle" >> " " >> R ;//read info from the file when is circle
		input.close();


		ofstream output;
		output.open(name);
		area = pow(R, 2) * PI;
		output << "circle" << " " << R  << area <<endl;
		output.close();
	}
	
	else if (name =="triangle"){
		float a = 3.00;
		float b = 5.00;
		float c = 4.00;
		float S;
		insteam input;
		input open(name);
		input >> "triangle" >> " " >> a >> " " >> b>> " ">>c;//read info from the file when is triangle



		ofstream output;
		output.open(name);
		S = (a + b + c)/2;
		area = sqrt(S*(S-a)*(S-b)*(S-c));
		output << "triangle" << " " << a<<" "<<b<<" "<<c<<" "<< area <<endl;
		output.close();
	}
	else(){
		cout << "Error message: the shape is unknown"<<endl;
	}
	
	return 0;


	}

	
