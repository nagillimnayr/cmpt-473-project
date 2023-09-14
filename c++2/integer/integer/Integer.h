#pragma once
class Integar {

public:
	Integar(long long int = 0LL);
	long long int getValue()const;
	void setValue(long long int);

	operator long long int()const;

	Integar operator-()const; //evaute as an integar
	Integar operator+()const;

	Integar& operator++();// will be called an obj, u need a lvalue is & reference 
	Integar operator++(int);//dummy just differntical the post fix ++, in case same name confusion
	bool operator<(const Integar&)const;// u need your operator overload them one by one, it has be the same data type being passed
	Integar operator+(const Integar&)const;
private:
	long long int value;

};
/*double operator-(Integer x, double y) {

}*/