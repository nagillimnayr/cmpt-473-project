#include "list.cpp"
#include <iostream>

using namespace std;

int main()
{
    // there is something wrong with the copy constructor OR destructor, causes code to explode...
    int arr[5] = { 1,2,3,4,5};
    SortedList<int> l1(arr, 5,true);
    SortedList<int> l2(l1);
    SortedList<int> l3;

    l3 = l1;

    cout << l3;
    return 0;
}