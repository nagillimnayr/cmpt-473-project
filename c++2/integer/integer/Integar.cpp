#include "Integer.h"

Integar::Integar(long long int x) {
	value = x;
}
long long int Integar::getValue()const {
	return value;
}
void Integar::setValue(long long int x) {
	value = x;

}
Integar Integar:: operator-()const{
	Integar result(-value); // value pass in the constructor
	return result;
}
Integar Integar:: operator+()const {
	return *this; // a copy of it is return, a reference of the return
}
bool Integar:: operator<(const Integar& obj)const {
	return value < obj.value; // to see if its true or false
}
Integar Integar::operator+(const Integar &obj)const{
	return Integar(value + obj.value);
}
Integar :: operator long long int()const {
	return value;
}
Integar& Integar:: operator++() {//++a ++ first lvalue
	value++;
	return *this;//return this obj
}
Integar Integar :: operator++(int dummy) {//a++ rvalue
	Integar r(*this);//copy of current obj
	value;
	return r;
}