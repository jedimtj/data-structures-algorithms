#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// macro is a piece of code in program, that is replaced by the value of macro (before compilation)
// since it is not a variable, no memory allocation needed (also, value can't be changed at runtime)
// creating a macro

#define PI 3.14
#define AREA(r) (PI * r * r)
#define NUMS 1, 2, 3, 4, 5
#define MIN(a, b) (a < b ? a : b)

// default arguments are defined from right to left

void greet(string greeting, string name = "user") {
    cout << greeting << " " << name << endl;
}

int main(int argc, char const *argv[]) {
    
    /*
    int r;
    cin >> r;
    cout << AREA(r) << endl;
    cout << AREA(5) << endl;

    int nums[] = { NUMS };
    for (int i = 0; i < sizeof(nums)/sizeof(int); i++) {
        cout << nums[i] << endl;
    }

    int a, b;
    cin >> a >> b;
    cout << MIN(a, b) << endl;
    cout << MIN(7, 18) << endl;
    */

    /*
    greet("hello");
    greet("hola", "tanishq");
    */

    return 0;
}
