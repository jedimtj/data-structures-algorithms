#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int gcd(int a, int b) {
    if (a <= b) {
        if (b % a == 0) return a;
        return gcd(a, b % a);
    } else {
        if (a % b == 0) return b;
        return gcd(b, a % b);
    }
}

int main() {
    
    // count number of prime numbers <= n
    // brute force - O(n^2)
    // sieve of eratosthenes - O(nlog(logn))
    // first mark all numbers in space as prime
    // start from smallest, mark all its multiples as non-prime
    // repeat for all primes
    // sum of reciprocal of numbers till n (1 + 1/2 + 1/3 + 1/4 + ..) = O(log(n)) 
    // sum of reciprocal of primes till n (1/2 + 1/3 + 1/5 + ...) = O(log(logn))
    
    /*
    int counter = 0, n;
    cin >> n;
    vector<bool> isPrime(n+1, true);
    isPrime[0] = isPrime[1] = false; // 0 and 1 are not prime

    for (int i = 2; i <= n; i++) {
        if (isPrime[i]) {
            counter++;
            for (int multiple = 2; i * multiple <= n; multiple++) {
                isPrime[i * multiple] = false;
            }
        }
    }
    cout << counter;
    */

    // greatest common divisor
    // brute force - prime factorization of numbers
    // euclid's algo - gcd(a, b) = gcd(a-b, b) = gcd(b, a%b) where a > b
    // imagine each number is a brick where length = number
    // gcd is length of largest brick which can be used to build both those bricks  

    /*
    int a, b;
    cin >> a;
    cin >> b;
    cout << gcd(a, b);
    */

    // least common multiple
    // lcm[a,b] * gcd(a,b) = a * b

    /*
    int a, b;
    cin >> a;
    cin >> b;
    cout << (a*b) / gcd(a, b);
    */

    return 0;
}
