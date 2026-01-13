#include <iostream>
#include <limits.h>

using namespace std;

void printArray(int* arr, int len) {
    for (int i = 0; i < len; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int max(int* arr, int len) {
    int max = INT_MIN;
    for (int i = 0; i < len; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    return max;
}

void updateArray(int* arr, int len) {
    for (int i = 0; i < len; i++) {
        arr[i] = 1;
    }
    cout << "Inside function: " << endl;
    printArray(arr, len);
    cout << "Base address = " << arr << endl << endl;
}

void reverse(int* arr, int len) {
    for (int i = 0; i < len/2; i++) {
        int temp = arr[i];
        arr[i] = arr[len-1-i];
        arr[len-1-i] = temp;
    }
}

int main() {

    // int nums1[10];
    // printArray(nums1, sizeof(nums1)/sizeof(nums1[0]));
    // int nums2[10] = {0};
    // printArray(nums2, sizeof(nums2)/sizeof(nums2[0]));
    // int nums3[10] = {1, 2, 3, 4, 5};
    // printArray(nums3, sizeof(nums3)/sizeof(nums3[0]));

    // int nums[100];
    // int n;
    // cout << "How many numbers: ";
    // cin >> n;
    // for (int i = 0; i < n; i++) {
    //     cout << "Enter number: ";
    //     cin >> nums[i];
    // }
    // cout << "Max = " << max(nums, n) << endl;

    // int nums[10];
    // cout << "Before function: " << endl;
    // printArray(nums, sizeof(nums)/sizeof(nums[0]));
    // cout << "Base address = " << nums << endl << endl;
    // updateArray(nums, sizeof(nums)/sizeof(nums[0]));
    // cout << "After function: " << endl;
    // printArray(nums, sizeof(nums)/sizeof(nums[0]));
    // cout << "Base address = " << nums << endl;

    // int nums[100];
    // int n;
    // cout << "How many numbers: ";
    // cin >> n;
    // for (int i = 0; i < n; i++) {
    //     cout << "Enter number: ";
    //     cin >> nums[i];
    // }
    // reverse(nums, n);
    // cout << "Reverse: " << endl;
    // printArray(nums, n);

    return 0;
}