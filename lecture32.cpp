#include <iostream>
using namespace std;

int fibonacci(int term) {
    if (term < 0) {
        return -1;
    } else if (term == 0) {
        return 0;
    } else if (term == 1) {
        return 1;
    } else {
        return fibonacci(term-1) + fibonacci(term-2);
    }
}

int climbingStairs(int n) {
    if (n <= 0) {
        return -1;
    } else if (n == 1) {
        return 1;
    } else if (n == 2) {
        return 2;
    } else if (n > 2) {
        return climbingStairs(n-1) + climbingStairs(n-2);
    }
}

int main() {

    // TC = O(2^n)
    // SC = O(n) 
    // remember, space complexity is max memory allocated 'at any moment', as a function of input size

    // int n;
    // cout << "Enter fib term: ";
    // cin >> n;
    // cout << fibonacci(n);

    // number of ways to reach the nth stair (we jump 1/2 stairs at a time)
    // we can reach the nth stair by jump of 1/2 stairs at the end
    // hence f(n) = f(n-1) + f(n-2)
    
    // int n;
    // cout << "Number of stairs: ";
    // cin >> n;
    // cout << "Number of ways = " << climbingStairs(n) << endl;

    return 0;
}
