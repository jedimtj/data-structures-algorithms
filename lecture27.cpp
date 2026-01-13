#include <iostream>
#include <bits/stdc++.h>
using namespace std;

void increase(int* ptr) {
    *ptr = *ptr + 1;
}

void update(int** dptr) {
    *dptr = *dptr + 1;
}

int main() {
    
    /*
    // double pointer - pointer to a pointer
    // helps solve problem discussed in end of last lecture

    int nums[5] = {0, 1, 2, 3, 4};
    int* ptr = &nums[0];

    for (int i = 0; i < 5; i++) {
        increase(ptr);
        cout << *ptr << endl;
        update(&ptr);
    }
    */

    /*
    int first = 110;
    int* p = &first;
    int** q = &p;
    int second = (**q)++ + 10;
    cout << first << " " << second << endl;
    */

    return 0;
}
