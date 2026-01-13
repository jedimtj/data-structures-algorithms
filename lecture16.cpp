#include <iostream>
using namespace std;

void printArray(int* arr, int length) {
    for (int i = 0; i < length; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {

    // selection sort
    // multiple rounds - in each round a smallest element taken to correct position
    // best case and worst case TC = O(n^2), SC = constant
    // use case - sorting a small array
    // it is not a stable sorting algo
    // it is an in-place sorting algo

    int n;
    int nums[30];

    cout << "How many numbers: ";
    cin >> n;
    for (int i = 0; i <n; i++) {
        cout << "Enter number: ";
        cin >> nums[i];
    }

    for (int i = 0; i < n-1; i++) {
        int min = nums[i];
        int pos = -1;
        for (int j = i; j < n; j++) {
            if (nums[j] < min) {
                min = nums[j];
                pos = j;
            }
        }
        if (pos != -1) {
            nums[pos] = nums[i];
            nums[i] = min;
            printArray(nums, n);
        }
    }

    return 0;
}