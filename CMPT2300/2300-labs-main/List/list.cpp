#include "list.h"
template <typename T>
List<T>::List() : size(0), capacity(10), arr(nullptr)
{
    arr = new T[capacity];
}

template <typename T>
List<T>::List(T* a, int s)
{
    if (s < 0)
    {
        throw "some exception";
    }
    // copy array into arr
    size = s;
    capacity = 2 * s;
    arr = new T[capacity];
    for (int i = 0; i < size; i++)
        arr[i] = a[i];
}
template <typename T>
List<T>::List(int n, T v) : size(n), capacity(n * 2), arr(nullptr)
{
    // Accepts n occurrences of some value v, puts it into a List
    if (size < 0)
    {
        throw "some exception";
    }

    arr = new T[capacity];
    for (int i = 0; i < size; i++)
        arr[i] = v;
}

template <typename T>
List<T>::List(T n) : size(1), capacity(2), arr(nullptr)
{
    // converts a single value to a List of size 1
    arr = new T[capacity];
    arr[0] = n;
}

template <typename T>
List<T>::~List()
{
    // List destructor
    delete[] arr;
}

template <typename T>
List<T>::List(const List<T>& temp)
{
    // copy constructor
    
    this->size = temp.size;
    this->capacity = temp.capacity;
    this->arr = new T[this->capacity];
    for (int i = 0; i < temp.size; i++)
        this->arr[i] = temp.arr[i];
   
}

template <typename T>
List<T>::List(List<T>&& right)
{
    if (this != &right)
    {
        size = right.size;
        capacity = right.capacity;
        arr = right.arr;
        right.arr = nullptr;
    }
}

template <typename T>
List<T>& List<T>::operator=(List&& right)
{
    if (this != &right)
    {
        swap(arr, right.arr);
        swap(capacity, right.capacity);
        swap(size, right.size);
    }
    return *this;
}

template <typename T>
List<T>& List<T>::operator=(const List& right)
{
    if (this != &right)
    {
        if (arr != nullptr)
        {
            delete[] arr;
        }
        size = right.size;
        capacity = right.capacity;
        arr = new T[right.size];
        for (int i = 0; i < size; i++)
        {
            arr[i] = right.arr[i];
        }
    }
    return *this;
}
template <typename T>
List<T> List<T>::operator+(const List<T>& obj) const
{
    int newSize = size + obj.size;
    T* ptr = nullptr;
    ptr = new T[capacity + obj.capacity];
    for (int i = 0; i < size; i++)
    {
        ptr[i] = arr[i];
    }
    for (int i = 0; i < newSize - size; i++)
    {
        ptr[i + size] = obj.arr[i];
    }

    return List(ptr, newSize);
}

template <typename T>
List<T> List<T>::operator-(const List<T>& obj) const
{
    List<T> newList(*this);
    for (int i = 0; i < obj.size; i++)
    {
        newList.remove(obj.arr[i], true);
    }
    return newList;
}


template <typename T>
List<T>& List<T>::operator+=(const List& obj)
{
    int temp = size;
    size += obj.size;
    if (size >= capacity)
        allocate();

    for (int i = temp; i < size; i++)
    {
        arr[i] = obj.arr[i - temp];
    }
    return *this;
}

template <typename T>
List<T> List<T>::operator-=(const List& obj)
{
    for (int i = 0; i < obj.size; i++)
    {
        remove(obj.arr[i], true);
    }
    return *this;
}

template <typename T>
List<T>& List<T>::operator--()
{
    // prefix
    size--;
    return *this;
}

template <typename T>
List<T> List<T>::operator--(int dummy)
{
    // postfix
    return List(arr, size--);
}

template <typename T>
void List<T>::remove(T value, bool all)
{
    int index = find(value);
    if (index != -1)
    {
        if (all)
        {
            while (index != -1)
            {
                size--;
                for (int i = index; i < size; i++)
                {
                    arr[i] = arr[i + 1];
                }
                index = find(value);
            }
        }
        else
        {
            size--;
            for (int i = index; i < size; i++)
            {
                arr[i] = arr[i + 1];
            }
        }
    }
}

template <typename T>
int List<T>::getSize() const
{
    return size;
}

template <typename T>
int List<T>::getCapacity() const
{
    return capacity;
}

template <typename T>
T List<T>::getValue(int index) const
{
    return arr[index];
}

template <typename T>
void List<T>::allocate()    // private member function
{
    // called when size >= capacity
    capacity = size * 2;
    T* temp = new T[capacity];
    for (int i = 0; i < size; i++)
    {
        temp[i] = arr[i];
    }
    arr = temp;
    temp = nullptr;
}

template <typename T>
void List<T>::insert(T val, int index)
{
    // can probably be optimized better
    size++;
    if (size >= capacity)
    {
        allocate();
    }
    int next = arr[index];
    arr[index] = val;

    for (int i = index + 1; i < size; i++)
    {
        int temp = next;
        next = arr[i];
        arr[i] = temp;
    }
}

template <typename T>
void List<T>::insert(T* list, int s, int index)
{
    size += s;
    if (size >= capacity)
    {
        allocate();
    }

    for (int i = size; i > index; i--)
    {
        arr[i] = arr[i - s];
    }

    for (int i = index; i < index + s; i++)
    {
        arr[i] = list[i - index];
    }

}


template <typename T>
void List<T>::append(T val)
{
    size++;
    if (size >= capacity)
    {
        allocate();
    }
    arr[size - 1] = val;
}

template <typename T>
T& List<T>::operator[](int index) const
{
    if (index >= size)
        throw "exception";  // TODO: handle exceptions properly
    return arr[index];
}

template <typename T>
void List<T>::arrayCopy(T* arr1, T* arr2, int start, int s)
{
    for (int i = 0; i < s; i++)
    {
        arr2[i] = arr1[i + start];
    }
}

template <typename T>
void List<T>::merge(T* l1, int size1, T* l2, int size2, T* temp, bool asc)
{
    int current1 = 0;
    int current2 = 0;
    int current3 = 0;
    if (asc)
    {
        while (current1 < size1 && current2 < size2)
        {
            if (l1[current1] < l2[current2])
            {
                temp[current3++] = l1[current1++];
            }
            else
            {
                temp[current3++] = l2[current2++];
            }
        }
    }
    else
    {
        while (current1 < size1 && current2 < size2)
        {
            if (l1[current1] > l2[current2])
            {
                temp[current3++] = l1[current1++];
            }
            else
            {
                temp[current3++] = l2[current2++];
            }
        }
    }
    while (current1 < size1)
    {
        temp[current3++] = l1[current1++];
    }

    while (current2 < size2)
    {
        temp[current3++] = l2[current2++];
    }

}

template <typename T>
void List<T>::mergeSort(T* l, int s, bool asc)
{
    if (s > 1)
    {
        // first half
        int firstLength = s / 2;
        T* first = new T[firstLength];

        arrayCopy(l, first, 0, firstLength);
        mergeSort(first, firstLength, asc);

        // second half
        int secondLength = s - s / 2;
        T* second = new T[secondLength];

        arrayCopy(l, second, s / 2, secondLength);
        mergeSort(second, secondLength, asc);

        merge(first, s / 2, second, secondLength, l, asc);

        delete[] first;
        delete[] second;
    }
}

template <typename T>
void List<T>::sort(bool asc)
{
    mergeSort(arr, size, asc);
}

template <typename T>
int List<T>::find(T value)
{
    // special case size = 0
    for (int i = 0; i < size; i++)
    {
        if (arr[i] == value)
            return i;
    }
    return -1;
}

template <typename T>
ostream& operator<<(ostream& output, const List<T>& l)
{
    // should work
    output << "{ ";
    for (int i = 0; i < l.size; i++)
    {
        output << l.arr[i] << " ";
    }
    output << "}";
    return output;
}

template <typename T>
istream& operator>>(istream& input, List<T>& l)
{
    // overwrite the list, then accept as many arguments as user provides
    // therefore need a while loop + check if user has inputted \n
    delete[] l.arr;
    l.size = 0;
    l.capacity = 20;
    l.arr = new T[l.capacity];

    while (input.peek() != '\n')
    {
        input >> l.arr[l.size++];
        if (l.size == l.capacity)
            l.allocate();
    }
    return input;
}

// sorted list subclass

template <typename T>
SortedList<T>::SortedList() : List<T>()
{
    order = true;
}

template <typename T>
SortedList<T>::SortedList(bool b) : List<T>()
{
    order = b;
}
template <typename T>
SortedList<T>::SortedList(T* l, int s, bool b) : List<T>(l, s)
{
    order = b;
    this->sort(order);
}

template <typename T>
SortedList<T>::SortedList(int s, T val, bool b) : List<T>(s, val)
{
    order = b;
}

template <typename T>
SortedList<T>::SortedList(T val, bool b) : List<T>(T)
{
    order = b;
}

template <typename T>
SortedList<T>::SortedList(const SortedList<T>& temp) : List<T>(temp)
{
    // copy constructor
    order = temp.order;
}

template <typename T>
SortedList<T>::SortedList(SortedList<T>&& right) : List<T>(right)
{
    order = right.order;
}

template <typename T>
SortedList<T>::~SortedList()
{

}

template <typename T>
void SortedList<T>::append(T v)
{
    insert(v);
}

template <typename T>
void SortedList<T>::insert(T v)
{
    int index = 0;
    int j = this->size - 1;
    if (this->size >= this->capacity)
    {
        this->allocate();
    }
    if (this->size == 0)
    {
        this->size++;
        this->arr[0] = v;
    }
    else
    {
        if (order)
        {
            for (;j >= 0 && this->arr[j] > v; j--)  
            {
                this->arr[j + 1] = this->arr[j]; 
            }
            this->arr[j + 1] = v;
        }
        else
        {
            for (;j >= 0 && this->arr[j] < v; j--)   
            {
                this->arr[j + 1] = this->arr[j]; 
            }
            this->arr[j + 1] = v;
        }
        int next = this->arr[index];
        this->arr[index] = v;
        this->size++;

        for (int i = index + 1; i < this->size; i++)
        {
            int temp = next;
            next = this->arr[i];
            this->arr[i] = temp;
        }
    }
}

template <typename T>
void SortedList<T>::insert(T* v, int s)
{
    this->size += s;
    if (this->size >= this->capacity)
        this->allocate();
    for (int i = this->size - s; i < this->size; i++)
    {
        this->arr[i] = v[this->size - i - 1];
    }
    this->sort(order);
}

template <typename T>
void SortedList<T>::remove(T value, bool all)
{
    // make more efficient than normal remove
    // we know that if there is more than one of a value, it will be next to the value being removed
    int index = find(value);
    if (index != -1)
    {
        if (all)
        {
            int counter = 0;
            if (index == this->size - 1)
                this->size--;
            else
            {
                while (this->arr[index + counter] == value)
                {
                    counter++;
                }
                this->size -= counter;
                // move everything
                for (int i = index; i < this->size; i++)
                {
                    this->arr[i] = this->arr[i + counter];
                }
            }
        }
        else
        {
            this->size--;
            for (int i = index; i < this->size; i++)
            {
                this->arr[i] = this->arr[i + 1];
            }
        }
    }
}

template <typename T>
int SortedList<T>::binarySearch(const T* l, int low, int high, int key)
{
    if (low <= high)
    {
        int mid = (low + high) / 2;
        if (l[mid] == key)
            return mid;
        else if (l[mid] < key)
            low = mid + 1;
        else
            high = mid - 1;
        return binarySearch(l, low, high, key);
    }
    return -1;
}

template <typename T>
int SortedList<T>::find(T v)
{
    return binarySearch(this->arr, 0, this->size - 1, v);
}

template <typename T>
SortedList<T>& SortedList<T>::operator=(SortedList<T>&& right)
{
    if (this != &right)
    {
        swap(this->arr, right.arr);
        swap(this->capacity, right.capacity);
        swap(this->size, right.size);
    }
    return *this;
}

template <typename T>
SortedList<T>& SortedList<T>::operator=(const SortedList& right)
{
    if (this != &right)
    {
        if (this->arr != nullptr)
        {
            delete[] this->arr;
        }
        this->size = right.size;
        this->capacity = right.capacity;
        this->arr = new T[right.size];
        for (int i = 0; i < this->size; i++)
        {
            this->arr[i] = right.arr[i];
        }
    }
    return *this;
}

template <typename T>
SortedList<T>& SortedList<T>::operator+=(const SortedList<T>& obj)
{
    this->size += obj.size;
    if (this->size >= this->capacity)
    {
        this->allocate();
    }
    SortedList<T> temp(*this);
    this->merge(temp.arr, this->size, obj.arr, obj.size, this->arr, order);

    return *this;
}

template <typename T>
SortedList<T> SortedList<T>::operator+(const SortedList& obj) const
{
    SortedList<T> newList(obj);
    newList.insert(obj.arr, obj.size);

    return newList;
}
