#include <iostream>
using namespace std;

void merge(int* arr, int leftSize, int rightSize) {
    // make copies
    int* left = new int[leftSize];
    int* right = new int[rightSize];

    for (int i = 0; i < leftSize; i++) left[i] = arr[i];
    for (int i = 0; i < rightSize; i++) right[i] = arr[leftSize+i];

    int ptr = 0, lptr = 0, rptr = 0;
    while (lptr < leftSize && rptr < rightSize) {
        if (left[lptr] <= right[rptr]) arr[ptr++] = left[lptr++];
        else arr[ptr++] = right[rptr++];
    }
    
    while (lptr < leftSize) arr[ptr++] = left[lptr++];
    while (rptr < rightSize) arr[ptr++] = right[rptr++];

    // deallocate
    delete[] left;
    delete[] right;
}

// in place
void mergeSort(int* inp, int size) {
    if (size == 0 || size == 1) return;
    if (size == 2) {
        if (inp[0] > inp[1]) swap(inp[0], inp[1]);
        return;
    }

    int m = size/2;
    mergeSort(inp, m); // mergeSort left part 
    mergeSort(inp+m, size-m); // mergeSort right part 
    merge(inp, m, size-m); // merge both parts 
}

int main() {
    
    // TC = O(nlogn)
    // SC = O(logn) [stack space] + O(n) [memory used inside merge] = O(n)    

    int n;
    int inp[30] = {0};
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> inp[i];
    }
    
    mergeSort(inp, n);
    for (int i = 0; i < n; i++) {
        cout << inp[i] << " ";
    }

    return 0;
}
