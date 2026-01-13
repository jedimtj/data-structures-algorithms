#include <iostream>
using namespace std;

int naivefibo(int n, int& counter, int& subproblem) {
    if (n == subproblem) counter++;

    if (n == 0 || n == 1) return n;
    return naivefibo(n-1, counter, subproblem) + naivefibo(n-2, counter, subproblem);
}

int fibo(int n, int* dp) {
    if (n == 0 || n == 1) return n;
    
    if (dp[n] != -1) return dp[n];
    
    dp[n] = fibo(n-1, dp) + fibo(n-2, dp); 
    return dp[n];
}

int fibo2(int n, int* dp) {
    dp[0] = 0; dp[1] = 1;
    
    for (int i = 2; i <= n; i++) {
        dp[i] = dp[i-1] + dp[i-2];
    }

    return dp[n];
}

int fibo3(int n) {
    if (n == 0 || n == 1) return n;

    int prev2 = 0, prev1 = 1, temp;
    for (int i = 2; i <= n; i++) {
        temp = prev1;
        prev1 += prev2;
        prev2 = temp;
    } 

    return prev1;
}

int main() {
    
    int n = 12, subproblem = 4, calls = 0;
    cout << naivefibo(n, calls, subproblem) << endl;
    cout << "example of repeating subproblems: " << endl;
    cout << "fib(4) is computed " << calls << " times while computing fib(12)" << endl;

    // Top down DP = Recursion + Memoization
    // Bottom up DP = Tabulation
    // A problem can be solved by DP when it has 1) Optimal substructure 2) Overlapping subproblems
 
    int dp[100];
    for (int i = 0; i < 100; i++) {
        dp[i] = -1;
    }

    // Top down - TC = O(n) and SC = O(n) + O(n) [includes recursion stack]
    cout << fibo(n, dp) << "\n";

    // Bottom up - TC = O(n) and SC = O(n)
    cout << fibo2(n, dp) << "\n";

    // Space optimized - TC = O(n) and SC = O(1)
    cout << fibo3(n) << "\n";

    return 0;
}
