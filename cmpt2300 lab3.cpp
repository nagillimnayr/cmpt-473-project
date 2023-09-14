
#include <iterator>
using namespace std;
const SIZE = 100;

template<typename T>
class Node {
public:
	Node(const T& v) {
		value = v;
		nextInRow = nextInCol = nullptr;
	}
	T value;
	Node<T>* nextInRow, *nextInCol;
};

template<typename T>

class Matrix  {

public:
	class Iterator;
	Matrix(int arr[][SIZE], int r, int c);
	Matrix();
	Matrix(const Matrix&); 
	Matrix(Matrix&& );
	~Matrix();

	operator=(const Matrix&);
	operator=(Matrix&&);

	T* returnRow();
	T* returnCol();
	T returnElemet();
	Matrix& operator+();
	Matrix& operator*();

	friend ostream& operator<<(ostream& output, const Matrix& out);
	ListIterator begin() {
		return ListIterator(first);
	}

	ListIterator end() {
		return ListIterator(last->next);
	}

private:
	Node* first;
	int row, col;

	Node<T>* copy(Node<T>* m) {
		Node<T>* pointerToReturn = nullptr;
		Node<T>* prevRow = nullptr;
		 
		while (m != nullptr) {
			Node<T> currentRow = copyRow(m);
			m = m->nextInCol;

			if (pointerToReturn == nullptr)
				pointerToReturn = currentRow;

			if (prevRow != nullptr) {
				for (Node<T>* prevTemp = PrevRow, *currentTemp = currentRow; prevTemp->nextInRow != nullptr;
					prevTemp = prevTemp->nextInRow, currentTemp = currentTemp->nextInRow) {

					prevTemp->nextInCol = currentTemp;

				}
			}
			prevRow = currentRow;
		}
		return pointerToReturn;
	}
	Node<T>* copyRow(Node<T>* r) {
		if (r == nullptr)
			return r;
		Node<T>* first = new Node<T>(r->value);
		first->nextInRow = copyRow(r->nextInRow);
		return first;
	}
};

template<typename T>
Matrix::Matrix(int arr[][100], int r, int c) {
	
	Node* head = new Node(arr[0][0]);
	Node* temp1 = head;
	Node* temp2 = head;
	for (int i = 0; i < c; i++) {
		temp1->nextInRow = new Node(arr[0][i]);
	}
	int z = 1; 
	for (int i = 0; i < c; i++) {
		temp1 = temp2->nextInCol;

	}

	for (; temp1->nextInRow != nullptr; temp1 = temp1->nextInCol);
}

template<typename T>
Matrix::Matrix(const Matrix& obj) {
	row = obj.row;
	col = obj.col;
	first = copyRow(obj.first);
}

template<typename T>
Matrix::Matrix(const Matrix&& obj) {
	row = obj.row;
	col = obj.col;
	first = obj.first;
}
template<typename T>
Matrix::


class Iterator : public std::iterator<std::forward_iterator_tag> {
public:
	Iterator(Node* p = nullptr) {
		current = p;
		rowStart = p;
	}
	Iterator& operator++() {

		if (current->nextInRow != nullptr) {
			current = current->nextInRow;
		}
		else if (rowStart->nextInCol == nullptr && current->nextInRow == nullptr)
			return *this;
		else {
			rowStart = rowStart->nextInCol;
			current = rowStart;
		}
		return *this;
	}

	Iterator operator++(int) {
		Iterator temp(*this);
		current = current->nextInRow;
		current = current->nextInCol;
		return temp;
	}

	T& operator*() {
		return current->value;
	}

	T* operator->() {
		return &(current->value);
	}

	bool operator==(Iterator obj) {
		return current == obj.current;
	}

	bool operator!=(Iterator obj) {
		return current != obj.current;
	}
private:
	Node* current;
	Node* rowStart;
};
