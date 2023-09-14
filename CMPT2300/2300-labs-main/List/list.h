#ifndef LIST_H
#define LIST_H

#include <iostream>
#include <fstream>
using namespace std;

// TODO: insert list into output stream, extract list from input stream
// TODO: child class SortedList, overload ++ -- + - = (?)
// TODO: what needs to be virtual?
template <typename T>
class List
{
public:
    List();
    List(T*, int); // check if negative 
    List(int, T);   // check if negative
    List(T);

    virtual ~List();

    List(const List<T>&);

    List(List<T>&&);
    List& operator=(List&&);
    List& operator=(const List&);

    virtual int getSize() const final;
    virtual int getCapacity() const final;


    virtual T getValue(int) const final;

    virtual void append(T v);   // override with either: empty body, or method that does insertion correctly
    virtual void insert(T* v, int index, int s);
    virtual void insert(T v, int index);
    void remove(T, bool all = false);   // should it be overridden?
    virtual void sort(bool asc = true);


    virtual int find(T);

    List operator+(const List& obj) const;    // must return new list
    List operator-(const List& obj) const;
    List& operator+=(const List& obj);   // appends to end of l-value
    List operator-=(const List& obj);
    List& operator--(); // no params means it is in prefix format
    List operator--(int dummy);    // dummy var to distinguish which ver to use, return copy because it can't be lvalue

    template <typename U>   // in case you want cout << l1 << l2; where l1 and l2 are of different data-types
    friend ostream& operator<<(ostream& output, const List<U>& l);

    template <typename U>
    friend istream& operator>>(istream& input, List<U>& l); //? can you just do: for(...){cin >> l[i];} / maybe while(true)

    T& operator[](int index) const;

protected:
    // attributes
    int size;
    T* arr;
    int capacity;   // 2x size

    void mergeSort(T* l, int s, bool asc);
    // allocate memory so i dont have to type it
    void allocate();
    void arrayCopy(T* arr1, T* arr2, int start, int size);
    void merge(T* l1, int size1, T* l2, int size2, T* temp, bool asc);
};

template <typename T>
ostream& operator<<(ostream& output, const List<T>& l);

template <typename T>
istream& operator>>(istream& input, List<T>& l);

template <typename T>
class SortedList : public List<T>
{
public: // when inserting, compare item with each item from back/front of array to find where to put item -> n/2 
    SortedList();   // sort(this)
    SortedList(bool);
    SortedList(T*, int, bool);
    SortedList(int, T, bool);
    SortedList(T, bool);
    SortedList(const SortedList<T>&);
    SortedList(SortedList<T>&&);
    ~SortedList();

    // methods

    void append(T v); // empty
    void insert(T* v, int s);   // uh oh
    void insert(T v);   // uh oh
    int find(T v);

    void remove(T value, bool all = false);
    SortedList& operator=(const SortedList& right);

    SortedList& operator+=(const SortedList& obj);
    SortedList operator+(const SortedList& obj) const;
    SortedList& operator=(SortedList&&);

private:
    bool order; // true = asc false = desc
    int binarySearch(const T* l, int low, int high, int key);
};

#endif
