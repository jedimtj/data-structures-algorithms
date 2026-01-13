#include <iostream>
using namespace std;

void printArray(int* arr, int length) {
    for (int i = 0; i < length; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {

    // bubble sort
    // multiple rounds - in each round swap adjacent elements, a largest element at right position
    // worst case TC = O(n^2) and best case TC = O(n), SC = constant
    // it is a stable sorting algo
    // it is an in-place sorting algo

    int n;
    int nums[30];

    cout << "How many numbers: ";
    cin >> n;
    for (int i = 0; i <n; i++) {
        cout << "Enter number: ";
        cin >> nums[i];
    }

    for (int i = n-1; i > 0; i--) {
        int swaps = 0;
        for (int j = 0; j < i; j++) {
            if (nums[j] > nums[j+1]) {
                int temp = nums[j];
                nums[j] = nums[j+1];
                nums[j+1] = temp;
                swaps++;
            }
        }
        if (swaps == 0) {
            break;
        }
        printArray(nums, n);
    }



    return 0;
}