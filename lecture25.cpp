#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int main() {
    
    // a symbol table is created by compiler which stores a mapping between variable names and addresses
    // pointer is simply a variable that stores address of another variable
    // & is 'address of' operator, * is 'dereference' operator
    // size of pointer to variable of any datatype is same (each stores address)

    /*
    int num = 7;
    int* ptr1 = &num; 
    *ptr1 = 22;

    cout << ptr1 << endl;
    cout << num << endl;
    
    char ch = 't';
    char* ptr2 = &ch;

    cout << sizeof(ptr1) << endl;
    cout << sizeof(ptr2) << endl;
    */
    
    /*
    // never do this - pointer pointing to some garbage address (memory we may want to leave untouched)
    // int* p1;

    int num = 7;
    int* p2 = 0; // null pointer
    
    // gives segmentation fault (trying to access invalid address) but secure
    // cout << *p2 << endl; 

    p2 = &num;
    cout << *p2 << endl;
    */

    /*
    // copying a pointer

    int num = 7;
    int* p1 = &num;
    int* p2 = p1;
    
    (*p2)++;
    cout << num << endl;
    */

    /*
    // pointer arithmetic
    // gives an idea why we want to declare pointer variable with the same datatype

    int num = 7;
    char ch = 't';

    int* p1 = &num;
    char* p2 = &ch; 

    cout << p1 << endl;
    cout << ++p1 << endl;    
    
    cout << (void*) p2 << endl;
    cout << (void*) ++p2 << endl;
    */

    return 0;
}
