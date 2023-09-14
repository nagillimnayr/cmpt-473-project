#include <iostream>
using namespace std;
int main(){
	double a, b ,c, d, e, f;
	double x, y;
	cout << "Enter a value: ";
	cin >> a;
	cout << "Enter b value: ";
	cin >> b;
	cout << "Enter c value: ";
	cin >> c;
	cout << "Enter d value: ";
	cin >> d;
	cout << "Enter e value: ";
	cin >> e;
	cout << "Enter f value: ";
	cin >> f;
	if (a*d - b*c != 0){
		x = (e*d - b*f) / (a*d - b*c);
		y = (a*f - e*c) / (a*d - b*c);
		cout << x << endl;
		cout << y << endl;

	}

	else
		cout << "The equation has no solution";
	return 0;

}