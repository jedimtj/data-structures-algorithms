#include <iostream>
using namespace std;

bool isArraySorted(int* arr, int size) {
    if (size == 0 || size == 1) {
        return true;
    } else if (size == 2) {
        return arr[0] < arr[1];
    } else {
        int m = size/2;
        return isArraySorted(arr, m) && isArraySorted(arr + m, size-m) && (arr[m-1] < arr[m]);
    }
}

bool linearSearch(int* arr, int size, int target) {
    if (size == 0) {
        return false;
    } else if (arr[0] == target) {
        return true;
    } else {
        return linearSearch(arr+1, size-1, target);
    }
}

bool binarySearch(int* arr, int size, int target) {
    if (size == 0) {
        return false;
    } else if (size == 1) {
        return arr[0] == target;
    }
    int m = size/2;
    return binarySearch(arr, m, target) || binarySearch(arr+m, size-m, target);
}

int main() {
    
    // int n;
    // int arr[30];
    // cin >> n;
    // for (int i = 0; i < n; i++) {
    //     cin >> arr[i];
    // }
    // cout << (isArraySorted(arr, n) ? "true" : "false");

    // int n, target;
    // int arr[30];
    // cin >> n;
    // for (int i = 0; i < n; i++) {
    //     cin >> arr[i];
    // }
    // cin >> target;
    // cout << (linearSearch(arr, n, target) ? "found" : "not found");

    // int n, target;
    // int arr[30];
    // cin >> n;
    // for (int i = 0; i < n; i++) {
    //     cin >> arr[i];
    // }
    // cin >> target;
    // if (isArraySorted(arr, n)) {
    //     cout << (binarySearch(arr, n, target) ? "found" : "not found");
    // } else {
    //     cout << "array not sorted" << endl;
    // }

    return 0;
}
