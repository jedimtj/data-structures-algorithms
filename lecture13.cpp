#include <iostream>

using namespace std;

int binarySearch(int* arr, int k, int s, int e) {
    while (s <= e) {
        int mid = (s+e)/2;
        if (arr[mid] == k) {
            return mid;
        } else if (arr[mid] < k) {
            s = mid+1;
        } else {
            e = mid-1;
        }
    }
    return -1;
}

int arrSum(int* arr, int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += *(arr+i);
    }
    return sum;
}

int main() {

    /*
    int n, k;
    cout << "How many numbers: ";
    cin >> n;
    int arr[30];
    for (int i = 0; i < n; i++) {
        cout << "Enter number: "; 
        cin >> arr[i]; 
    }
    cout << "Value of k: ";
    cin >> k;
    int lmost = n, rmost = -1;

    while (true) {
        int temp = binarySearch(arr, k, 0, lmost-1);
        if (temp != -1) {
            lmost = temp;
        } else {
            break;
        }
    }

    if (lmost == n) {
        lmost = -1;    
    } else {
        while (true) {
            int temp = binarySearch(arr, k, rmost+1, n-1);
            if (temp != -1) {
                rmost = temp;
            } else {
                break;
            }
        }
    }

    cout << "leftmost = " << lmost << " and rightmost = " << rmost << endl;
    cout << "total occurences = " << rmost - lmost + 1 << endl;
    */

    /*
    int n, mid;
    cout << "How many numbers: ";
    cin >> n;
    int arr[30];
    for (int i = 0; i < n; i++) {
        cout << "Enter number: "; 
        cin >> arr[i]; 
    }

    int s = 0, e = n-1;
    while (s <= e) {
        mid = (s+e)/2;
        if (arr[mid-1] < arr[mid] && arr[mid] > arr[mid+1]) {
            break;
        } else if (arr[mid] < arr[mid+1]) {
            s = mid+1;
        } else {
            e = mid-1;
        }
    }
    cout << "peak index in mountain array = " << mid << endl;
    */

    /*
    int n;
    cout << "How many numbers: ";
    cin >> n;
    int nums[30];
    for (int i = 0; i < n; i++) {
        cout << "Enter number: ";
        cin >> nums[i];
    }
    int ptr = 0, lsum = 0, rsum = arrSum(nums+1, n-1);
    while (ptr < n) {
        if (lsum == rsum) {
            break;
        } else {
            lsum += nums[ptr];
            rsum -= nums[++ptr];
        }
    }
    if (ptr < n) {
        cout << "Pivot index = " << ptr << endl;
    } else {
        cout << "No pivot index found" << endl;
    }
    */

    return 0;
}