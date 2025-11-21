#include<iostream>
using namespace std;

int* filterEven (int arr[], int n, int& newSize) {
    newSize = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] % 2 == 0) {
            newSize++;
        }
    }

    int* result = new int[newSize];
    int k = 0;
    for (int i = 0; i < newSize; i++) {
        if (arr[i] % 2 == 0) {
            result[k++] = arr[i];
        }

    }
    return result;
}
int main () {
    int n ;
    cin >> n;
    int * arr = new int[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    int m;
    int *v = filterEven(arr, n, m) ;
    for (int i = 0; i < m; i++) {
        cout << v[i] << endl;
    }
    cout << endl;
    delete [] v;
    delete [] arr;
    return 0;
}