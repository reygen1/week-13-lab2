#include <iostream>
using namespace std;

bool greaterThan10(int a) {
    if (a > 10) {
        return true;
    }
    return false;
}



int main() {
    int count = 0;
    int n; cin >> n;
    int arr[n];
    for (int i = 0; i <n ; i ++) {
        cin >> arr[i];
    }

    bool (*fp)(int) = greaterThan10;

    for (int i = 0; i < n; i++) {
        (fp(arr[i]) > 0) ? count ++ :0;

    }
    cout << count << endl;

}