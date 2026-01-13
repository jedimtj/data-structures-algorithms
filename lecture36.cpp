#include <iostream>
using namespace std;
 
int pivotIndex(int* arr, int size) {
    int pivot = arr[0];
    int smaller = 0;
    for (int i = 1; i < size; i++) {
        if (arr[i] < pivot) smaller++;
    }
    return smaller;
}

// pivot element at right place, smaller elements on left, bigger elements on right
int partition(int* arr, int size) {
    int pivot = arr[0];
    int ind = pivotIndex(arr, size);
    swap(arr[0], arr[ind]);

    int ptr1 = 0, ptr2 = ind+1;
    while (ptr1 < ind && ptr2 < size) {
        if (arr[ptr1] < pivot) ptr1++;
        else if (arr[ptr2] >= pivot) ptr2++;
        else {
            swap(arr[ptr1++], arr[ptr2++]);
        }
    }
    return ind;
}

void quickSort(int* arr, int size) {
    if (size == 0 || size == 1) return;
    if (size == 2) {
        if (arr[0] > arr[1]) swap(arr[0], arr[1]);
        return;
    }
    
    int pivotIndex = partition(arr, size);
    quickSort(arr, pivotIndex);
    quickSort(arr + pivotIndex + 1, size - pivotIndex - 1);
}

int main() {
    int n;
    int arr[30] = {0};
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    quickSort(arr, n);
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}
