#include <iostream>

using namespace std;

double* copyArray(double data[], int size);
int* reverse(int* data, int size);
int* primes(int number, int & size);
void minMax(double *list, int size, double *min, double *max);

int main(){

  //int and double arrays
  int size = 5;
	double data[5] = {-1.1, 0, 1.1, 2.2, 3.3};
  int dataInt[5] = {-1, 0, 1, 2, 3};
	
  //Part A - copy array
  cout << "A:\n";
	double* a = copyArray(data, size);
  for(int x = 0; x < size; x++){
    cout << *(a+x) << endl;
  }
  delete a;

  //Part B - reverse array
  cout << "\nB:\n";
  int* b = reverse(dataInt, size);
  for(int x = 0; x < size; x++){
    cout << *(b+x) << endl;
  }

  //Part C - prime number list
  cout << "\nC:\n";
  int sizeList;
    int* p = primes(17, sizeList);
    for(int x = 0; x < sizeList; x++){
    cout << *(p+x) << endl;
  }
  cout << "# of Prime Numbers: " << sizeList << endl;

  //Part D - min and max from list
  cout << "\nD:\n";
  double min, max;
  minMax(data, size, &min, &max);
  cout << "Max: " << max << endl;
  cout << "Min: " << min << endl;

  return 0;
}

//Part A - copy array
//copies a given double array
double* copyArray(double data[], int size){
	double* copyList = new double[size];

  //copying data[i] to list[i]
	for(int i=0; i<size; i++)
		copyList[i]=data[i]; 
	return copyList;
}

//Part B - reverse array
//reverses a given int array
int* reverse(int* data, int size){
	for(int i = 0, j = size-1; i < j; i++, j--){
		int temp = data[j];
		data[j]=data[i];
		data[i]=temp;
	}
	return data;
}

//function for checking if number is prime
//used in part C
bool checkPrime(int n) {
  bool isPrime = true;
  if (n == 0 || n == 1) {
    isPrime = false;
  }
  else {
    for (int i = 2; i <= n / 2; ++i) {
      if (n % i == 0) {
        isPrime = false;
        break;
      }
    }
  }
  return isPrime;
}

//Part C - prime number list
//creates list of all prime numbers smaller than a given number
//returns number of prime numbers by reference
int* primes(int number, int& size) {

  //creates array of appropriate size depending on magnitude of given number
  int primeSize;
  if(number <= 30){
    primeSize = 15;
  }
  else{
    primeSize = number / 3;
  }

  //counts + creates list of prime numbers
  int* list = new int[primeSize];
  int listCount = 0;
  for (int i = 2; i < number; i++) {
    if (checkPrime(i)) {
      list[listCount] = i;
      listCount++;
    }
  }
  size = listCount;
  return list;
}

//Part D - min and max from list
//returns min and max number in a double array
void minMax(double *list, int size, double *min, double *max){
  *min = list[0];
  *max = list[0];
  for(int i = 1; i < size; i++){
    if(list[i] > *max){
      *max = list[i];
    }
    if(list [i] < *min){
      *min = list[i];
    }
  }
  return;
}