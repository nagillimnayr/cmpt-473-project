#pragma once
#include<iostream>
using namespace std;

class BigInteger {
public:
	BigInteger();
	BigInteger(long long int X) { num = X; }
	long long int setNumber(void) { return num; }
	void getNumber(long long int X) { num = X; }

	BigInteger(const BigInteger&obj);//copy
	BigInteger(BigInteger&& obj);//move
	BigInteger& operator=(const BigInteger& obj);//copy as
	BigInteger& operator=(BigInteger&& obj);//move ass
	virtual~BigInteger() { delete[] digits; digits = nullptr; };
	char to_Cstring(const BigInteger& obj);
	friend ostream& operator<<(ostream& out, const BigInteger& obj);
	friend istream& operator>>(istream& in, const BigInteger& obj);
	void operatoroffset(char x);

protected:
	char* digits;
	int numOfDigits;
	int capacity;
	bool isNegative;
private: 
	int num;
	int buffer;
	void getBuffer() {
		capacity = capacity * 2;
		digits = new char[capacity];
	}
};

BigInteger::BigInteger() {
	numOfDigits = 0;
	capacity = 0;
	isNegative = true;
	digits = new char[numOfDigits];
}
BigInteger::BigInteger(const BigInteger& obj) {
	numOfDigits = obj.numOfDigits;
	isNegative = obj.isNegative;
	if (obj.digits != nullptr) {
		int capacity = strlen(obj.digits);
		digits = obj.digits;
		for (int i = 0; i < capacity; i++)
			digits[i] = obj.digits[i];
		digits[capacity] = '\0';
	}
	else
		digits = nullptr;
}
BigInteger::BigInteger(BigInteger&& obj) {
	numOfDigits = obj.numOfDigits;
	isNegative = obj.isNegative;
	digits = obj.digits;
	obj.digits = nullptr;
}
BigInteger& BigInteger::operator=(const BigInteger& obj) {
	if (this != &obj) {
		numOfDigits = obj.numOfDigits;
		isNegative = obj.isNegative;
		if (obj.digits != nullptr) {
			digits = new char[capacity + 1];
			for (int i = 0; i < capacity; i++)
				digits = obj.digits;
			digits[capacity] = '\0';
		}
		else
			digits = nullptr;	
	}
	return *this;
}
BigInteger& BigInteger::operator=(BigInteger&& obj) {
	if (this != &obj) {
		numOfDigits = obj.numOfDigits;
		isNegative = obj.isNegative;
		digits = obj.digits;
		obj.digits = nullptr;
	}
	return *this;
}
char BigInteger::to_Cstring(const BigInteger& obj){

}
ostream& operator<<(ostream& out, const BigInteger& obj) {
	for (int i = 0; i < obj.capacity; i++)
		out << obj.digits[i];
	return out;
}
istream& operator>>(istream& in, const BigInteger& obj) {
	for (int i = 0;i < 100; i++) {
		in >> obj.digits[i];
		if (!isdigit(obj.digits[i])) {
			return in;
		}
		else {
			throw "invalid character";
			cout << i << endl;
		}
	}
	return in;
}
void BigInteger::operatoroffset(char x) {
	for (int i = 0; i < capacity; i++) {
		if (!isdigit(digits[i]))
			throw "out_of_range";
		else {
			if(digits[i]= x)
				cout << i << endl;
		}	
	}
}
class UnsignedBigInteger : public BigInteger {
public: 
	char to_Cstring(const BigInteger& obj);
};
char UnsignedBigInteger::to_Cstring(const BigInteger& obj) {

}
