#include <bits/stdc++.h>
using namespace std;

void insertAtBottom(stack<int>& s, int data) {
    stack<int> temp;
    while (!s.empty()) {
        temp.push(s.top());
        s.pop();
    }
    s.push(data);
    while (!temp.empty()) {
        s.push(temp.top());
        temp.pop();
    }
}

void reverseStack(stack<int>& s) {
    if (s.size() <= 1) return; 
    
    int top = s.top();
    s.pop();
    reverseStack(s);
    insertAtBottom(s, top);
}

void sortedInsertion(stack<int>& s, int data) {
    int below = s.top(), above = INT_MAX;
    stack<int> temp;
    while (true) {
        if (data >= below && data <= above) {
            s.push(data);
            break;
        }
        else {
            temp.push(s.top());
            s.pop();
            if (s.empty()) {
                s.push(data);
                break;
            } else {
                above = below;
                below = s.top();
            }
        }
    }
    while (!temp.empty()) {
        s.push(temp.top());
        temp.pop();
    }
}

void sortStack(stack<int>& s) {
    if (s.size() <= 1) return;

    int top = s.top();
    s.pop();
    sortStack(s);
    sortedInsertion(s, top);
}

int main() {
    
    // reverse string using stack

    /*
    string inp, reverse;
    getline(cin, inp);

    stack<char> s;
    for (int i = 0; i < inp.size(); i++) s.push(inp[i]);
    while (!s.empty()) {
        reverse += s.top();
        s.pop();
    }

    cout << reverse << endl;
    */

    // delete middle element from stack

    /*
    int n, data;
    cin >> n;
    stack<int> s;
    for (int i = 0; i < n; i++) {
        cin >> data;
        s.push(data);
    }

    stack<int> temp;
    for (int i = 0; i < n/2; i++) {
        temp.push(s.top());
        s.pop();
    }
    s.pop();
    while (!temp.empty()) {
        s.push(temp.top());
        temp.pop();
    }

    while (!s.empty()) {
        cout << s.top() << endl;
        s.pop();
    }
    */

    // valid parenthesis

    /*
    string exp;
    getline(cin, exp);
    stack<char> s;

    for (int i = 0; i < exp.length(); i++) {
        if (exp[i] == '(' || exp[i] == '{' || exp[i] == '[') s.push(exp[i]);
        else if (exp[i] == ')') {
            if (s.empty() || s.top() != '(') s.push(exp[i]);
            else s.pop();
        }
        else if (exp[i] == '}') {
            if (s.empty() || s.top() != '{') s.push(exp[i]);
            else s.pop();
        }
        else if (exp[i] == ']') {
            if (s.empty() || s.top() != '[') s.push(exp[i]);
            else s.pop();
        }
    }

    if (s.empty()) cout << "balanced" << endl;
    else cout << "not balanced" << endl;
    */

    // reverse a stack using recursion

    /*
    int n, data;
    cin >> n;
    stack<int> s;
    for (int i = 0; i < n; i++) {
        cin >> data;
        s.push(data);
    }

    reverseStack(s);
    while (!s.empty()) {
        cout << s.top() << endl;
        s.pop();
    }
    */

    // sort a stack using recursion

    /*
    int n, data;
    cin >> n;
    stack<int> s;
    for (int i = 0; i < n; i++) {
        cin >> data;
        s.push(data);
    }

    sortStack(s);
    while (!s.empty()) {
        cout << s.top() << endl;
        s.pop();
    }
    */

    // redundant brackets

    /*
    string inp;
    getline(cin, inp);
    stack<bool> check;
    bool redundant = false;

    for (int i = 0; i < inp.size(); i++) {
        if (inp[i] == '(') check.push(true);
        else if (inp[i] == ')') {
            if (check.empty() || check.top() == true) {
                redundant = true;
                break;
            } else check.pop();
        } else if (inp[i] == '+' || inp[i] == '-' || inp[i] == '*' || inp[i] == '/') {
            if (!check.empty() && check.top() == true) {
                check.pop();
                check.push(false);
            }
        }
    }
    if (!check.empty()) redundant = true;

    cout << (redundant ? "yes" : "no") << endl;
    */

    // minimum cost to make string valid

    /*
    string inp;
    getline(cin, inp);
    int cost = 0;

    if (inp.size() % 2 != 0) cost = -1;
    else {
        stack<char> s;
        for (int i = 0; i < inp.size(); i++) {
            if (inp[i] == '{') s.push(inp[i]);
            else {
                if (!s.empty() && s.top() == '{') s.pop();
                else s.push(inp[i]);
            }
        }

        // FIXING
        int top1, top2;
        while (!s.empty()) {
            top1 = s.top(); s.pop();
            top2 = s.top(); s.pop();

            if (top1 == '{' && top2 == '{') cost += 1;
            else if (top1 == '}' && top2 == '}') cost += 1;
            else if (top1 == '{' && top2 == '}') cost += 2;
        }
    } 

    cout << cost << endl;
    */
    
    return 0;
}
