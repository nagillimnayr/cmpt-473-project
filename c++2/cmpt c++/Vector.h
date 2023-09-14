#ifndef VECTOR_H
#define VECTOR_H
using namespace std;
class Vector{
	private:
		int* data;
		int capacity;
		int size;
		static int count;

	public:
		Vector();
		~Vector();//destructor
		Vector(int capacity, int size, int* data);
		void push();
		int size();
		int pop();
		int get(int);
		int set(int, int);
		int capacity();
		static int GetCount();
};
#endif