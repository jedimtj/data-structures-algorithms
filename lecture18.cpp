#include <iostream>
using namespace std;

void printArray(int* arr, int length) {
    for (int i = 0; i < length; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {

    // insertion sort
    // insert elements one by one at correct position in sorted part of array
    // worst case TC = O(n^2) and best case TC = O(n), SC = constant
    // it is a stable sorting algo
    // it is an adaptive sorting algo

    int n;
    int nums[30];

    cout << "How many numbers: ";
    cin >> n;
    for (int i = 0; i <n; i++) {
        cout << "Enter number: ";
        cin >> nums[i];
    }

    for (int i = 1; i < n; i++) {
        for (int j = i; j > 0; j--) {
            if (nums[j] < nums[j-1]) {
                int temp = nums[j-1];
                nums[j-1] = nums[j];
                nums[j] = temp;
            }
        }
        printArray(nums, n);
    }

    return 0;
}