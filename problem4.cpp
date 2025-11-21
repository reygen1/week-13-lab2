#include<iostream>
using namespace std;

int* add(int* oldArray, int& size) {
  int newsize = size + 1;
    int* newArray= new int [newsize];
    for (int i = 0; i < size; i++) {
        newArray[i] = oldArray[i];
    }
    newArray[size] = 10;
    delete [] oldArray;
    size = newsize;
    return newArray;
}


int main () {

    int n; cin >> n;
    int *arr = new int[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    arr = add(arr, n);

    for (int i = 0; i < n; i++) {
        cout << arr[i]<< " ";
    }
    delete [] arr;

}