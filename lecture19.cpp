#include <bits/stdc++.h>
using namespace std;

int main() {
    
    // c++ stl contains algorithms and containers
    
    // array

    /*
    int arr1[] = {1, 2, 3};
    int size = sizeof(arr1) / sizeof(int);
    for (int i = 0; i < size; i++) cout << arr1[i] << endl;

    array<int, 5> arr2 = {6, 7, 8};
    for (int i = 0; i < arr2.size(); i++) cout << arr2.at(i) << endl;
    cout << (arr2.empty() ? "empty" : "not empty") << endl; 
    */

    // vector

    /*
    vector<int> v;

    v.push_back(1);
    v.push_back(2);
    cout << v.size() << " " << v.capacity() << endl;

    v.push_back(3);
    cout << v.size() << " " << v.capacity() << endl;

    v.push_back(4);
    v.push_back(5);
    cout << v.size() << " " << v.capacity() << endl;

    for (int i = 0; i < v.size(); i++) cout << v.at(i) << endl;
    cout << v.front() << " " << v.back() << endl;

    v.pop_back();
    for (int i: v) cout << i << endl;

    v.clear();
    cout << v.size() << " " << v.capacity() << endl;

    vector<int> v2(3, -1);

    vector<int> copy(v2);
    for (auto i: copy) cout << i << endl;
    */

    // deque

    /*
    deque<int> d;

    d.push_back(4);
    d.push_back(3);
    d.push_front(1);
    d.push_front(2);
    for (int i: d) cout << i << endl;

    d.pop_back();
    d.pop_front();
    for (int i: d) cout << i << endl;

    d.push_back(3);
    d.push_front(2);
    d.erase(d.begin(), d.begin()+2);
    for (int i: d) cout << i << endl;
    */

    // list

    /*
    list<int> l;
    l.push_back(3);
    l.push_front(2);
    for (int i: l) cout << i << endl;

    list<int> l2(5, 7);
    l2.insert(l2.begin(), 1);
    l2.erase(++l2.begin());
    for (int i: l2) cout << i << endl;
    */

    // stack

    /*
    stack<int> s;
    s.push(1);
    s.push(7);
    s.push(22);
    cout << s.size() << endl;

    while (!s.empty()) {
        cout << s.top() << endl;
        s.pop();
    }
    
    cout << s.size() << endl;
    */

    // queue

    /*
    queue<int> q;
    q.push(1);
    q.push(7);
    q.push(22);
    cout << q.size() << endl;

    while (!q.empty()) {
        cout << q.front() << " " << q.back() << endl;
        q.pop();
    }

    cout << q.size() << endl;
    */

    // priority queue (heap)

    /*
    priority_queue<int> maxHeap;
    priority_queue<int, vector<int>, greater<int>> minHeap;

    maxHeap.push(1);
    minHeap.push(1);
    maxHeap.push(22);
    minHeap.push(22);
    maxHeap.push(7);
    minHeap.push(7);

    while (!minHeap.empty()) {
        cout << minHeap.top() << endl;
        minHeap.pop();
    }

    while (!maxHeap.empty()) {
        cout << maxHeap.top() << endl;
        maxHeap.pop();
    }
    */

    // set

    /*
    set<int> s;
    s.insert(5);
    s.insert(3);
    s.insert(5);
    s.insert(2);
    s.insert(6);
    s.insert(3);
    for (int i: s) cout << i << endl;

    set<int>::iterator it = s.begin();
    for (int i = 0; i < 2; i++) it++;
    s.erase(it);
    for (int i: s) cout << i << endl;

    cout << s.count(6) << endl;
    cout << s.count(5) << endl;

    set<int>::iterator it2 = s.find(3);
    while (it2 != s.end()) cout << *it2++ << endl;
    */

    // map

    /*
    map<char, int> m;
    string s = "bobby axelrod trades";
    for (char c: s) {
        if (m.count(c) == 0) m.insert(pair<char, int>(c, 1));
        else m[c]++;
    }

    for (auto i: m) cout << i.first << " " << i.second << endl;
    */

    // algorithms
    // c++ uses introsort - a hybrid of quicksort, heapsort and insertion sort

    /*
    vector<int> v = {1, 3, 6, 7};
    cout << binary_search(v.begin(), v.end(), 3) << endl;
    cout << binary_search(v.begin(), v.end(), 5) << endl;

    cout << lower_bound(v.begin(), v.end(), 5) - v.begin() << endl;
    cout << upper_bound(v.begin(), v.end(), 0) - v.begin() << endl;
    cout << lower_bound(v.begin(), v.end(), 6) - v.begin() << endl;
    cout << upper_bound(v.begin(), v.end(), 6) - v.begin() << endl;

    cout << max(3, max(1, 5)) << endl;
    cout << min({1, 5, 3}) << endl;

    int a = 7, b = 22;
    swap(a, b);
    cout << a << " " << b << endl;
    
    vector<int> v2 = {1, 2, 3, 4, 5};
    swap(v2[1], v2[2]);
    for (int i: v2) cout << i << endl;
    rotate(v2.begin(), v2.begin()+2, v2.end());
    for (int i: v2) cout << i << endl;
    sort(v2.begin(), v2.end());
    for (int i: v2) cout << i << endl;

    string s = "haha";
    reverse(s.begin(), s.end());
    cout << s << endl;
    */

    return 0;
}
