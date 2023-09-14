#include <iostream>
#include <cstdlib>
#include<exception>
using namespace std;
class Vector{
private://declearing private variables
	int* data;
	int capacity;
	int size;
public:
	Vector(){//construct a default circle object
		capacity = 10;
		size = 0;
		data = new int [capacity]; //declear default variables
	}
	Vector(unsigned capacity){
	//construct a vector object
		this-> capacity = capacity;
		size = 0;
		this-> data = new int [capacity];
	}
//return the current size
	int getSize(){
		return size;
	}
//return current capacity
	int getCapacity(){
		return capacity;
	}
//checking if the index is valid otherwise throw error msg when calling from main
	int get(int index){
		if(index<0 || index>size)
			cout<< index;
			throw invalid_argument("invaild index");	
		return data[index];//return data from current index
	}
//updating the item in the given index with value, checking validation
	void set(int index, int value){
		if(index<0 || index>capacity) {
			throw invalid_argument("invaild index");	
		}
		data[index]=value;//updating data with current index
		//and initialing to value
	}
//adding item at the end of the vector
	void push(int item){
		// when capacity is enough adding item to data array
		//and increment size by 1; 
		if(size < capacity){
			data[size] = item;
			size++;
		}
		//when size is bigger than given capacity
		else{
			capacity = capacity*2;//double capacity to be enough
			//initical pointer temp to a new continer by having dynamic array
			int* temp = new int[capacity]; 
			for(int i =0; i< size; i++){
				temp[i]=data[i];
			}
			delete [] data;//delete the old data
			*&data = temp;//updating data pointer by reference 
			data[size]= item;
			size++;//after updating the new item, size+1 each time
		}		
	}
//remove and return last valid element
	int pop(){
		if(size<=0)//checking if size is valid
			throw runtime_error("underflow error");
		size--;//after removing the element then update the size by decremte 1;
		return data[size];

	}
	~Vector(){//destructor
		delete[] data;
		data = nullptr;
	}
//print array
	void printVector() {
		cout << "print size is " << size << endl;
		for (int i = 0; i < size; i++) {
			cout << data[i] << ", ";
		}
		cout << endl;
	}
};
	

	int main(){
		//calling with a defualt capacity
		Vector vector1;
		try{
			for(int i=0; i<10;i++){
				vector1.push(i);
			}
		//print vector 
			vector1.printVector();
		//testing the code by passing different parameters
			vector1.set(1,10);
			vector1.set(2,-20);
		//vector1.set(-3,10);->expection happens when calling this
			vector1.printVector();
			cout<< "size is "<< vector1.getSize() <<endl;
			cout<<"capacity is "<< vector1.getCapacity()<<endl;
			cout << endl;
			vector1.push(19);//adding 19 to the array
			//priting the index size less than 10 the values
			/*for(int i=0; i<10; i++){
				cout<<vector1.pop()<<" ";
			}*/
			vector1.printVector();
		//adding 99 to the new data array 
			vector1.push(99);
			vector1.printVector();
			cout<< "size is "<< vector1.getSize() <<endl;

			cout<<"capacity is "<< vector1.getCapacity()<<endl;

			cout<<"VECTOR2" <<endl;
		//testing again after deleting the old data, and create a new given capacity 
			Vector vector2(10);
		//adding items
			for(int i=1; i<=5; i++) {
				vector2.push(i*i);
			}
			vector2.printVector();
		//display new size and the new capacity
			cout<<"size is "<<vector2.getSize()<<endl;
			cout<<"capacity is "<<vector2.getCapacity()<<endl;
		} catch(exception & ex){//catch exceptions
			cout<<"exception happens: "<<ex.what()<<endl;
		}
		return 0;

	}


		

