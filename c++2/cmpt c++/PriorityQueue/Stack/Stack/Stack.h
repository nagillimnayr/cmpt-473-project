#ifndef STACK.H
#define STACK.H

template<typename T>
class Stack 
{
public:
	Stack();
	bool empty()const;
	T peek()const;
	void push(T value);
	T pop();
	int getSize()const;

private:
	T elements[100];
	int size;
};
#endif // !STACK.H

template<typename T>
Stack<T>::Stack() {
	T elements[100];
	int size = 0;
}
template<typename T>
bool Stack<T>::empty()const {

}
template<typename T>
T Stack<T>::peek()const {

}

template<typename T>
void Stack<T>::push(T value) {

}

template<typename T>
T Stack<T>::pop() {
}

template<typename T>
int Stack<T>::getSize()const {

}


