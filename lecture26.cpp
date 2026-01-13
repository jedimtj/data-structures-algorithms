#include <iostream>
#include <bits/stdc++.h>
using namespace std;

void increase(int* ptr) {
    cout << "copy of ptr in increase() points to: " << ptr << endl;
    *ptr = *ptr + 1;
}

void update(int* ptr) {
    cout << "copy of ptr in update() has address: " << &ptr << endl;
    ptr = ptr + 1;
}

int main() {

    /*
    // array name is a pointer to the starting block of array

    int arr[10];
    cout << arr << endl;
    
    cout << (arr == &arr[0] ? "same" : "not same") << endl;
    cout << (arr[7] == *(arr + 7) ? "same" : "not same") << endl; 

    // knowing how arr[i] is internally computed, this makes sense

    cout << (7[arr] == arr[7] ? "same" : "not same") << endl; 
    */

    /*
    // cout function has different implementation for char* pointers 
    // prints the characters starting from address contained in pointer, till a null character encountered  

    char c = 'z';
    char* ptr = &c;
    cout << ptr << endl;
    
    char ch[8] = "tanishq"; // extra place for '\0' character
    cout << ch << endl;
    cout << &ch[0] << endl;
    cout << *ch << endl;
    */
    
    // an array (int[]) passed to a function decays into a pointer (int*)
    // benefit - we can pass a part of array to function easily
    // but we can't use sizeof() on array passed to a function, we need to pass size of array separately

    /*
    // when we pass a pointer to a function
    // we can update the value it points to, but not the original pointer itself  

    int nums[3] = {1, 2, 3};
    int* ptr = &nums[0];

    cout << "original pointer points to: " << ptr << endl;  
    cout << "original pointer has address: " << &ptr << endl;

    update(ptr);
    increase(ptr);

    cout << nums[0] << " " << nums[1] << " " << nums[2] << endl;
    */

    return 0;
}
