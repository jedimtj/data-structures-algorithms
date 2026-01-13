#include <iostream>
#include <string>
using namespace std;

// pass by value
string reverseString(string inp, int s, int e) {
    if (s >= e) return inp;
    swap(inp[s], inp[e]);
    return reverseString(inp, s+1, e-1);
}

// pass by reference
void reverseString2(string& inp, int s, int e) {
    if (s < e) {
        swap(inp[s], inp[e]);
        reverseString2(inp, s+1, e-1);
    }
}

bool isPalindrome(string inp, int s, int e) {
    if (s >= e) return true;
    return (inp[s] == inp[e]) && isPalindrome(inp, s+1, e-1); 
}

// a^x
int power(int a, int x) {
    if (x == 0) return 1;
    if (x == 1) return a;

    if (x%2 == 0) {
        int val = power(a, x/2);
        return val*val;
    } else {
        int val = power(a, (x-1)/2);
        return a*val*val;
    }
}

// in ith round, ith largest at correct position
void bubblesort(int* arr, int size) {
    if (size == 0 || size == 1) return;

    bool swapping = false;
    for (int i = 0; i < size-1; i++) {
        if (arr[i] > arr[i+1]) {
            swap(arr[i], arr[i+1]);
            swapping = true;
        } 
    }

    if (swapping) bubblesort(arr, size-1);
}

int main() {
    
    // string inp;
    // getline(cin, inp);
    // reverseString2(inp, 0, inp.length()-1);
    // cout << inp << endl;

    // string inp;
    // getline(cin, inp);
    // cout << (isPalindrome(inp, 0, inp.length()-1) ? "palindrome" : "not palindrome") ;

    // int a,x;
    // cin >> a;
    // cin >> x;
    // cout << power(a, x) << endl;

    // int n;
    // int arr[30];
    // cin >> n;
    // for (int i = 0; i < n; i++) {
    //     cin >> arr[i];
    // }
    
    // bubblesort(arr, n);
    // for (int i = 0; i < n; i++) {
    //     cout << arr[i] << " ";
    // }

    return 0;
}
