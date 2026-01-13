#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int getLength(char* str) {
    int length = 0;
    while ((int) str[length++] != 0);
    return length-1;
}

void reverseString(char* str) {
    int s = 0;
    int e = getLength(str) - 1;
    while (s < e) {
        swap(str[s++], str[e--]);
    }
}

void toUpperCase(char* str) {
    int ascii;
    for (int i = 0; (ascii = (int) str[i]) != 0; i++) {
        if (ascii >= 97 && ascii <= 122) str[i] = (char) (ascii-32);
    }
}

bool isPalindrome(char* str) {
    int s = 0;
    int e = getLength(str) - 1;
    while (s < e) {
        if (str[s++] != str[e--]) return false;
    }
    return true;
}

int isValid(char ch) {
    if ((ch >= 'a' && ch <= 'z') || (ch >= '0' && ch <= '9')) return 1;
    else if (ch >= 'A' && ch <= 'Z') return 2;
    else return -1;
}

bool check(string& s2, int pos, int s1length, int* s1count) {
    int freq[26] = {0};
    for (int i = pos; i < pos + s1length; i++) {
        freq[(int) (s2[i] - 'A')]++;
    }
    for (int i = 0; i < 26; i++) {
        if (freq[i] != s1count[i]) return false;
    }
    return true;
}

int main() {
    
    /*
    char inp[20];
    
    // cin considers space/tab/newline as terminating character 
    // cin >> inp;

    cin.getline(inp, 20);
    cout << inp << "\n";

    for (int i = 0; i < 20; i++) {
        if ((int) inp[i] == 0) cout << "nullchar "; 
        else cout << inp[i] << " ";
    }

    cout << "\n" << getLength(inp) << "\n";
    
    reverseString(inp);
    cout << inp << "\n";
    reverseString(inp);

    cout << (isPalindrome(inp) ? "palindrome \n" : "not palindrome \n");

    toUpperCase(inp);
    cout << inp << "\n";
    */

    // valid palindrome
    // convert all uppercase letters to lowercase and remove all non-alphanumeric characters before checking

    /*
    string inp, temp = "";
    getline(cin, inp);
    
    int type;
    for (int i = 0; i < inp.length(); i++) {
        type = isValid(inp[i]);
        if (type == 1) temp += inp[i];
        else if (type == 2) temp += (char) ((int) inp[i] + 32);
    }

    cout << (isPalindrome(&temp[0]) ? "palindrome \n" : "not palindrome \n"); 
    */

    // max occuring character
    // SC = O(number of distinct characters)

    /*
    string inp;
    getline(cin, inp);
    int freq[26] = {0};

    toUpperCase(&inp[0]);
    for (int i = 0; i < inp.length(); i++) {
        if (inp[i] >= 'A' && inp[i] <= 'Z') {
            freq[(int)(inp[i]-'A')]++;
        } 
    }

    int max = 0;
    char ch = '\0';
    for (int i = 0; i < 26; i++) {
        if (freq[i] > max) {
            max = freq[i];
            ch = (char)(97 + i);
        }
    }

    cout << "max occuring character = " << ch << "\n";
    cout << max << " times \n";
    */

    // remove all occurences of a substring from a string
    // substring is a continous sequence of chars in a string
    // check for new occurences created when an occurence removed

    /*
    string inp, sub;
    getline(cin, inp);
    getline(cin, sub);

    int pos, len = sub.length();
    while ((pos = inp.find(sub)) < inp.length()) {
        inp.erase(pos, len);
    }
    
    cout << inp << endl;
    */

    // check if s2 has a substring which is a permutation of s1

    /*
    string s1, s2;
    getline(cin, s2);
    getline(cin, s1);
    toUpperCase(&s1[0]);
    toUpperCase(&s2[0]);

    int s1count[26] = {0};
    for (int i = 0; i < s1.length(); i++) {
        s1count[(int) (s1[i] - 'A')]++;
    }

    bool present = false;
    for (int i = 0; i <= s2.length()-s1.length(); i++) {
        if (check(s2, i, s1.length(), s1count)) {
            present = true;
            break;
        }
    }

    cout << (present ? "present \n" : "not present \n");
    */

    // string compression
    
    /*
    int n;
    cin >> n;
    vector<char> inp(n);
    for (int i = 0; i < n; i++) {
        cin >> inp[i];
    }

    int overwrite = 0, freq = 1;
    char last = inp[0];
    string freqs;

    for (int itr = 1; itr <= n; itr++) {
        if (itr == n || inp[itr] != last) {
            inp[overwrite++] = last;
            if (freq > 1) {
                freqs = to_string(freq);
                for (int i = 0; i < freqs.length(); i++) {
                    inp[overwrite++] = freqs[i];
                }
            }
            if (itr < n) {
                last = inp[itr];
                freq = 1;
            }
        } else {
            freq++;
        }
    }

    inp.resize(overwrite);
    for (int i = 0; i < inp.size(); i++) {
        cout << inp[i] << " ";
    }
    cout << endl;
    */

    return 0;
}
