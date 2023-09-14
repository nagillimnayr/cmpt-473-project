#include <iostream>
#include <cctype>

#include "MyString.h"

using namespace std;

int main() {
	MyString s1("hello"), s2(" World");
	s1[0] = toupper(s1[0]);

	cout << "S1: " << s1 << ", S2: " << s2 << endl;

	s1 = s1 + s2;

	s2 += s1;

	cout << "S1 = S1 + S2: " << s1 << endl;
	cout << "S2 += S1: " << s2 << endl;

	cin.get();
	return 0;
}