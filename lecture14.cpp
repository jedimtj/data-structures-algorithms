#include <iostream>

using namespace std;

int binarySearch(int* arr, int s, int e, int target) {
    while (s <= e) {
        int mid = (s+e)/2;
        if (arr[mid] == target) {
            return mid;
        } else if (arr[mid] < target) {
            s = mid+1;
        } else {
            e = mid-1;
        }
    }
    return -1;
}

unsigned long long int square(long int x) {
    return (x*x);
}

double square(double x) {
    return (x*x);
} 

int main() {

    /*
    // finding element in sorted, rotated array
    int n, target;
    cout << "How many numbers: ";
    cin >> n;
    int nums[30];
    for (int i = 0; i < n; i++) {
        cout << "Enter number: ";
        cin >> nums[i];
    }
    cout << "Enter element to look for: ";
    cin >> target;
    int s = 0, e = n-1, pivot = -1;
    while (s <= e) {
        int mid = (s+e)/2;
        if (nums[mid] >= nums[0]) {
            s = mid+1;
        } else {
            if (nums[mid] < nums[mid-1]) {
                pivot = mid;
                break;
            } else {
                e = mid-1;
            }
        }
    }
    cout << "Pivot of sorted, rotated array = " << pivot << endl;
    int out1 = binarySearch(nums, 0, pivot-1, target);
    int out2 = binarySearch(nums, pivot, n-1, target);
    if (out1 != -1) {
        cout << "Index of " << target << " is " << out1 << endl;
    } else if (out2 != -1) {
        cout << "Index of " << target << " is " << out2 << endl;
    } else {
        cout << target << " not found" << endl;
    }
    */
  
    /*
    long int n;
    cout << "Enter number: ";
    cin >> n;
    long int s = 0, e = n, sqrootI = -1;
    while (s <= e) {
        long int mid = (s+e)/2;
        if (square(mid) <= n && square(mid+1) > n) {
            sqrootI = mid;
            break;
        } else if (square(mid) < n) {
            s = mid+1;
        } else {
            e = mid-1;
        }
    }
    cout << "Integer part of square root of " << n << " = " << sqrootI << endl;

    int m;
    cout << "Enter number of decimal points in square root: ";
    cin >> m;
    double sqroot = (double) sqrootI, multiplier = 1;
    for (int i = 0; i < m; i++) {
        multiplier /= 10;
        for (int j = 1; j <= 10; j++) {
            if (square(sqroot + (j*multiplier)) > n) {
                sqroot += (j-1) * multiplier;
                break;
            }
        }
    }
    cout << "Square root of " << n << " upto " << m << " decimal places = " << sqroot << endl;
    */
    
    return 0;
}