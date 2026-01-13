#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int main() {
    
    // rotate array by k steps
    // need to do it in place [O(1) extra space] and in linear time [O(n) time]
    // swap 0th index element with element at its new index
    // keep track of the original index of the new element at 0th index
    // repeat the process for length(array)-1 times

    /*
    int n, k;
    int arr[30];
    cin >> k;
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int index = 0, goTo;
    for (int step = 1; step < n; step++) {
        goTo = (index + k) % n;
        index = goTo;
        swap(arr[0], arr[goTo]);
    }

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    */

    // check if array sorted and rotated

    /*
    int n;
    int arr[30];
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    bool out = true;
    bool rotated = false;

    for (int i = 0; i < n-1; i++) {
        if (arr[i] > arr[i+1]) {
            if (!rotated) rotated = true;
            else if (rotated) {
                out = false;
                break;
            }
        }
    }
    if (out && rotated) {
        if (arr[n-1] > arr[0]) out = false;
    }

    cout << (out ? "Yes \n" : "No \n");
    */

    // find sum of 2 numbers where each of their digit is represented by a respective array
    
    /*
    int len1, len2;
    int arr1[30], arr2[30];
    cin >> len1; 
    cin >> len2; 

    for (int i = 0; i < len1; i++) {
        cin >> arr1[i];
    }
    for (int i = 0; i < len2; i++) {
        cin >> arr2[i];
    }

    int ptr1 = len1-1, ptr2 = len2-1, carry = 0, digit;
    vector<int> sol;
    
    while (ptr1 >= 0 && ptr2 >= 0) {
        digit = arr1[ptr1--] + arr2[ptr2--] + carry;
        carry = digit / 10;
        digit = digit % 10;
        sol.push_back(digit);
    }
    while (ptr1 >= 0) {
        digit = arr1[ptr1--] + carry;
        carry = digit / 10;
        digit = digit % 10; 
        sol.push_back(digit);
    }
    while (ptr2 >= 0) {
        digit = arr2[ptr2--] + carry;
        carry = digit / 10;
        digit = digit % 10;
        sol.push_back(digit);
    }
    while (carry > 0) {
        digit = carry % 10;
        carry = carry / 10;
        sol.push_back(digit);
    }

    for (int i = sol.size()-1; i >= 0; i--) {
        cout << sol[i] << " ";
    }
    */

    return 0;
}
