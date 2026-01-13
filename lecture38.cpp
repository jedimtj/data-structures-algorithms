#include <iostream>
#include <unordered_map>
#include <string>
using namespace std;

void phoneKeypadProblem(string& inp, int ptr, string cur, unordered_map<char, string>& keypad) {
    if (ptr == inp.length()) {
        cout << cur << endl;
        return;
    } 
    char inc = inp[ptr];
    if (keypad.find(inc) != keypad.end()) {
        string letters = keypad[inc];
        for (char letter: letters) {
            phoneKeypadProblem(inp, ptr+1, cur+letter, keypad);
        }
    }
}

int main() {
    
    unordered_map<char, string> keypad;
    keypad['2'] = "abc";
    keypad['3'] = "def";
    keypad['4'] = "ghi";
    keypad['5'] = "jkl";
    keypad['6'] = "mno";
    keypad['7'] = "pqrs";
    keypad['8'] = "tuv";
    keypad['9'] = "wxyz";

    string inp;
    getline(cin, inp);
    phoneKeypadProblem(inp, 0, "", keypad);

    return 0;
}
