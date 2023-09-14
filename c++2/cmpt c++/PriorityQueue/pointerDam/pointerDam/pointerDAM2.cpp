#include <iostream>

using namespace std;

int main()
{
    int capacity = 5;
    int size = 0;
    int* p = new int[capacity];

    cout << "Enter a positive integer to continue. Enter 0 to stop: " << endl;
    int n;
    cin >> n;
    while (n != 0) {
        if (size == capacity) {
            //expand memooty
            capacity *= 2;
            int* temp = new int[capacity];
            //copy size items from  p to temp one by one
            for (int i = 0; i < capacity; i++) {
                temp[i] = p[i];
            }
            delete[] p;
            //p=nullptr would be used in case that p is not immeditaly reassign
            //reassign temp to p
            p = temp;
        }
        p[size] = n;
        size++;
        // update the n
        cout << "Enter a positive integer to continue. Enter 0 to stop: " << endl;

        cin >> n;
    }

    //display the array reversely
    for (int i = size - 1; i >= 0; i--) {
        cout << p[i] << ' ';
    }

    delete[] p;
    p = nullptr;


    return 0;
}