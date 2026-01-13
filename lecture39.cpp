#include <iostream>
#include <string>
using namespace std;

// using swap reduces space complexity compared to approach where we maintain a map at each stage to track used characters 

void permutations(string inp, string cur) {
    int len = inp.length();
    if (len == 1) {
        cout << cur + inp + "\n";
        return;
    }

    for (int i = 0; i < len; i++) {
        swap(inp[0], inp[i]);
        permutations(inp.substr(1, len-1), cur+inp[0]);
        swap(inp[0], inp[i]);
    }
}

// using index approach, we can do away with the substring operation and pass the input string by reference!

void permutations2(string& inp, int ind, string cur) {
    int len = inp.length();
    if (ind == len) {
        cout << cur + "\n";
        return;
    }

    for (int i = ind; i < len; i++) {
        swap(inp[ind], inp[i]);
        permutations2(inp, ind+1, cur+inp[ind]);
        swap(inp[ind], inp[i]);
    }
}

int main() {
    
    string inp;
    getline(cin, inp);
    
    // permutations(inp, "");
    permutations2(inp, 0, "");

    return 0;
}
