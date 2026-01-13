#include <iostream>
#include <set>
#include <iterator>
#include <unordered_map>
#include <vector>
#include <cstdlib>

using namespace std;

int main() {

    // 2n + 1 elements in which n come twice, one comes once
    /*
    int n;
    cout << "How many numbers: ";
    cin >> n;
    int val = 0;
    for (int i = 0; i < n; i++) {
        cout << "Enter number: ";
        int num;
        cin >> num;
        val = val ^ num;
    }
    cout << "The number which comes once is " << val << endl;
    cout << "a ^ 0 is a, a ^ a is 0 and xor is commutative!" << endl;
    */

    // Find if number of occurences of each value in array is unique
    /*
    int n;
    cout << "How many numbers: ";
    cin >> n;
    int unique = 0;
    unordered_map<int, int> dict;
    for (int i = 0; i < n; i++) {
        cout << "Enter number: ";
        int m;
        cin >> m;
        if (dict.count(m) > 0) {
            dict[m]++;
        } else {
            dict[m] = 1;
            unique++;
        }
    }    
    set<int> freqs;
    unordered_map<int, int> :: iterator p;
    for (p = dict.begin(); p != dict.end(); p++) {
        freqs.insert(p->second);
    }
    cout << (freqs.size() == unique) << endl;
    */

    // All elements of length n array are in [1, n] and each distinct element occurs once or twice
    // Find those that occur twice in const space, linear time
    /*
    int n, m;
    cout << "How many numbers: ";
    cin >> n;
    vector<int> inp;
    for (int i = 0; i < n; i++) {
        cout << "Enter number: ";
        cin >> m;   
        inp.push_back(m);
    }
    vector<int> out;
    for (int i = 0; i < inp.size(); i++) {
        int el = abs(inp[i]);
        if (inp[el-1] < 0) {
            out.push_back(el);
        } else {
            inp[el-1] *= -1;
        }
    }
    for (int i = 0; i < out.size(); i++) {
        cout << out[i] << " ";
    }
    cout << endl;
    */

    // Find intersection of 2 arrays sorted in increasing order
    /*
    int n, m, x;
    cout << "Enter value of n: ";
    cin >> n;
    vector<int> a1;
    for (int i = 0; i < n; i++) {
        cout << "Enter number: ";
        cin >> x;
        a1.push_back(x);
    }
    cout << "Enter value of m: ";
    cin >> m;
    vector<int> a2;
    for (int i = 0; i < m; i++) {
        cout << "Enter number: ";
        cin >> x;
        a2.push_back(x);
    }
    vector<int> out;
    for (int i = 0, j = 0; i < n && j < m; ) {
        if (a1[i] == a2[j]) {
            out.push_back(a1[i]);
            i++; j++;
        } else if (a1[i] < a2[j]) {
            i++;
        } else {
            j++;
        }
    }
    if (out.size() > 0) {
        for (int i = 0; i < out.size(); i++) {
            cout << out[i] << " ";
        }
        cout << endl;
    } else {
        cout << "-1" << endl;
    }
    */
    
    // Sort 0, 1, 2
    /*
    int n, x;
    cout << "Enter value of n: ";
    cin >> n;
    vector<int> inp;
    for (int i = 0; i < n; i++) {
        cout << "Enter number: ";
        cin >> x;
        inp.push_back(x);
    }
    int i = 0, j = inp.size()-1;
    while (j > i) {
        if (inp[i] == 0) {
            i++;
        } else {
            if (inp[j] != 0) {
                j--;
            } else {
                int temp = inp[i];
                inp[i] = inp[j];
                inp[j] = temp;
                i++; j--;
            }
        }
    }
    i = 0; j = inp.size()-1;
    while (j > i) {
        if (inp[i] != 2) {
            i++;
        } else {
            if (inp[j] != 1) {
                j--;
            } else {
                int temp = inp[i];
                inp[i] = inp[j];
                inp[j] = temp;
                i++; j--;
            }
        }
    }
    for (int i = 0; i < inp.size(); i++) {
            cout << inp[i] << " ";
        }
    cout << endl;
    */

    return 0;
}