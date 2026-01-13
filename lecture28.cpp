#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// pass by reference

int increase(int& n) {
    cout << "address inside function: " << &n << endl;
    n++;
}

int main() {

    /*
    // reference variable becomes alternate name for an existing variable

    int num = 7;
    int& ref = num;
    
    cout << ref++ << endl;
    cout << num << endl;

    cout << "address of variable: " << &num << endl;
    cout << "address of reference variable: " << &ref << endl;
    
    // pass by value creates a new copy of variable, making use of pointers necessary 
     
    increase(num);
    cout << num << endl;
    */

    // we should not return pointer / reference to a 'local variable' created inside a function
    // because the variable has a lifetime limited to the function call     
    
    // int arr[n];
    // we should not create an array like this because value of n is only known at runtime
    // we need it at compile time so that adequate stack memory could be made available to program (static memory allocation)  
    
    /*
    // we can still make variable sized array at runtime using heap memory (dynamic memory allocation) 
    // pointer to array is stored in stack memory
    // stack memory is released automatically, but heap memory needs to be deallocated manually (to avoid memory leaks)

    int n;
    cin >> n;
    
    int* arr = new int[n];

    delete[] arr;
    */

    return 0;
}
