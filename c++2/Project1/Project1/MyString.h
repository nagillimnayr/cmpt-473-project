#ifndef MY_STRING_H
#define MY_STRING_H
class MyString {
public: 
	MyString();
	MyString(const char[]);
	MyString(const MyString&);// it has to be &

	~MyString();
	int getSize()const;// this method wont change any attributes of the class
	void concat(const char[]);//no return only printing the new string
	//dont need any attributes to be called
	static int getCounter();
private:
	void expand();// double the capacity
	char* s;
	int size;
	int capacity; //they have its own copy of themselves
	//they are nostatic data memebers
	static int counter;//they are default incial to 0 if u dont inicial it, need to redeclear out of the boundry
	//out of the class


};
#endif 
//copy constructor always has one parameter, has one existing oject to make a new object by using the exisiting one
//MyString s; // default constructor or the const char
//MyString s("ABC");//const constructor is called
//MyString s2=s; copy constructor is being called
//MyString s3(s2); copy constuctor to create s2, s3
