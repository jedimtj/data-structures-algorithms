#include <iostream>
using namespace std;

int factorial(int n) {
    if (n < 0) {
        return -1;
    } else if (n == 0) {
        return 1;
    } else {
        return (n * factorial(n-1));
    }
}

void counting(int n) {
    if (n > 0) {
        counting(n-1);
        cout << n << endl;
    }
}

int main() {
    // recursion - function calls itself
    // we use recursion when solution of a big (complex) problem depends on a smaller (simpler) problem of the same type
    // eg. n! = n * (n-1)!
    // its recurrence relation is f(n) = n * f(n-1)
    // and base case is 0! = 1
    // function call stack and recursion tree

    // int n;
    // cout << "Enter number: ";
    // cin >> n;
    // cout << n << "! = " << factorial(n) << endl;

    // int n;
    // cout << "Enter number: ";
    // cin >> n;
    // counting(n);

    return 0;
}
