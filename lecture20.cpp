#include <iostream>
using namespace std;

int main() {
    
    // reverse array

    /*
    int n;
    int arr[30];
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    for (int s = 0, e = n-1; s < e; s++, e--) {
        swap(arr[s], arr[e]); 
    }
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    */

    // merge 2 sorted arrays into the bigger one
    // start filling the max elements from the 2 arrays into the 0s at the end
    // can't use extra space, need to do in linear time

    /*
    int len1, len2;
    cin >> len1;
    cin >> len2;
    
    int arr1[len1+len2] = {0};
    int arr2[len2];

    for (int i = 0; i < len1; i++) {
        cin >> arr1[i];
    }
    for (int i = 0; i < len2; i++) {
        cin >> arr2[i];
    }

    int ptr1 = len1-1, ptr2 = len2-1, ptr = len1+len2-1;
    while (ptr1 >= 0 && ptr2 >= 0) {
        if (arr1[ptr1] >= arr2[ptr2]) arr1[ptr--] = arr1[ptr1--];
        else arr1[ptr--] = arr2[ptr2--];
    }
    while (ptr1 >= 0) arr1[ptr--] = arr1[ptr1--];
    while (ptr2 >= 0) arr1[ptr--] = arr2[ptr2--];

    for (int i = 0; i < len1+len2; i++) {
        cout << arr1[i] << " ";
    }
    */

    // move 0s to end while maintaing order for rest of elements
    // iterate 2 pointers (ptr1, ptr2) over array - lptr catches 0, rptr catches nonzero, swap them
    // make sure rptr stays on right of lptr (don't want to swap 0s towards left)
    // can't use extra space, need to do in linear time

    /*
    int n;
    int arr[30];
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int lptr = 0, rptr = 0;
    while (lptr < n && rptr < n) {
        if (arr[lptr] != 0) {
            if (lptr == rptr) rptr++;
            lptr++;
        } 
        else if (arr[rptr] == 0) rptr++;
        else swap(arr[lptr], arr[rptr]);
    }

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    } 
    */

    return 0;
}
