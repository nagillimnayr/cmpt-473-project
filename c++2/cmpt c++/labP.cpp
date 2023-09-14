#include<iostream>
using namespace std;
int main() {
      int n = 0;
      cout << "enter the size of your array: " << endl;
      cin >> n;
      
      int* a = new int[n];
      for (int i = 0; i < n; i++) {
            cout << "please enter the values of your array: " << endl;
            cin >> a[i];
      }


      if (n != 0) {
            //n /= 2;
            int* temp1 = new int[n / 2];
            for (int i = 0; i < n / 2; i++) {
                  temp1[i] = a[i];
                  cout << a[i] << " "<< endl;
            }
            //delete[] a;
            //a = temp2
            //int* temp2 = new int[n / 2];
            //a = temp2;
            
            for (int i = n / 2; i < n ; i++) {
                  temp1[i] = a[i];
                  cout << a[i] << " "<< endl;
            }
            delete[] a;
            a = nullptr;
            
      }
      else
            cout << "enter the size of your array: " << endl;
            cin >> n;
      return 0;
}