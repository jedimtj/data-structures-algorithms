#include <bits/stdc++.h>
using namespace std;

class HuffmanNode {
    public:
        char data;
        HuffmanNode* left = NULL;
        HuffmanNode* right = NULL;

        HuffmanNode(char c) {
            this->data = c;
        }
};

void printCodes(HuffmanNode* node, string code) {
    if (node == NULL) return;
    if (node->data != '\0') cout << node->data << " - " << code << endl;

    printCodes(node->left, code + '0');
    printCodes(node->right, code + '1');
}

// tells whether i1 should be placed before i2 
// we want items sorted descending by value / weight ratio

bool compareItems(pair<int, int> i1, pair<int, int> i2) {
    if (i1.second / i1.first >= i2.second / i2.first) return true;
    else return false;
}

int main() {
    
    // greedy algo builds a solution incrementally by selecting best option available at each point (local optimum)

    // n meetings in 1 room - activity selection concept
    // IDEA - number of meetings held is more if meetings end earlier
    // sort by ending time and select as many as possible

    /*
    int n, s, e;
    cin >> n;
    vector<pair<int, int>> meetings;
    for (int i = 0; i < n; i++) {
        cin >> s >> e;
        meetings.push_back(make_pair(e, s));
    }
    sort(meetings.begin(), meetings.end());

    int count = 0, last = -1;
    for (auto i: meetings) {
        if (i.second > last) {
            last = i.first;
            count++;
        }
    }
    cout << count << endl;
    */

    // shop in candy store
    // n different type of candies, each buy - k free
    // find minimum money to buy all

    /*
    int n, k;
    cin >> n >> k;
    vector<int> price(n);
    for (int i = 0; i < n; i++) cin >> price[i];

    sort(price.begin(), price.end());
    int s = 0, e = n-1, cost = 0;
    while (s <= e) {
        cost += price[s++];
        e -= k;
    }

    cout << cost << endl;
    */

    // check if it is possible to survive on island
    // can also solve mathematically
    // food needed = s*m, minimum days = ceil(food needed / n) 
    // buying days = s - sundays = s - s/7, not possible if minimum days > buying days

    /*
    int s, n, m;
    cin >> s >> n >> m;
    vector<int> foodNeeded = {m, m, m, m, m, 2*m};

    int supply = 0, daysBought = 0, day = 0;
    while (day < s) {
        if (supply < foodNeeded[day % 6]) {
            supply += n;
            daysBought++;
        }
        
        if (supply < foodNeeded[day % 6]) {
            daysBought = -1;
            break;
        } else {
            supply -= foodNeeded[day % 6];
            day++;
        }
    }
    cout << daysBought << endl;
    */

    // reverse words in a given string

    /*
    string s, out;
    getline(cin, s);

    int p1 = s.length()-1;
    int p2 = p1;
    while (true) {
        if (s[p1] == '.') {
            for (int i = p1+1; i <= p2; i++) out += s[i];
            out += '.';
            p2 = --p1; 
        } else if (p1 == 0) {
            for (int i = p1; i <= p2; i++) out += s[i];
            break;
        }
        else p1--;
    }
    cout << out << endl;
    */

    // chocolate distribution problem
    // there are n packets, m students
    // distribute st each student gets 1 packet, difference between max, min chocolates given to a student is minimum
    // IDEA - find minimum range out of each sorted window of size m

    /*
    int n, m;
    cin >> n >> m;
    vector<int> quantity(n);
    for (int i = 0; i < n; i++) cin >> quantity[i];

    sort(quantity.begin(), quantity.end());
    int minDiff = INT_MAX;
    int minPack = 0, maxPack = m-1, val;
    while (maxPack < n) {
        if ((val = quantity[maxPack++] - quantity[minPack++]) < minDiff) {
            minDiff = val;
        }
    }
    cout << minDiff << endl;
    */

    // huffman encoding
    // given string s containing all distinct chars, freq[i] = frequency of s[i]
    // build the huffman tree and print huffman codes for each char

    /*
    string s;
    getline(cin, s);
    vector<int> freq(s.length());
    for (int i = 0; i < s.length(); i++) cin >> freq[i];

    priority_queue<pair<int, HuffmanNode*>, vector<pair<int, HuffmanNode*>>, greater<pair<int, HuffmanNode*>>> minHeap;
    for (int i = 0; i < s.length(); i++) {
        HuffmanNode* thisNode = new HuffmanNode(s[i]);
        minHeap.push(make_pair(freq[i], thisNode));
    }

    while (minHeap.size() > 1) {
        auto i = minHeap.top(); minHeap.pop();
        auto j = minHeap.top(); minHeap.pop();

        HuffmanNode* thisNode = new HuffmanNode('\0');
        if (i.first <= j.first) {
            thisNode->left = i.second;
            thisNode->right = j.second;
        } else {
            thisNode->left = j.second;
            thisNode->right = i.second;
        }

        minHeap.push(make_pair(i.first + j.first, thisNode));
    }

    HuffmanNode* head = minHeap.top().second;
    printCodes(head, "");
    */

    // fractional knapsack
    // given weights, values of n items, put them into knapsack of capacity w to get max value
    // unlike 0/1 knapsack, we can break the item

    /*
    int n, w;
    cin >> n >> w;
    vector<pair<int, int>> items;
    
    int wt, val;
    for (int i = 0; i < n; i++) {
        cin >> wt >> val;
        items.push_back(make_pair(wt, val));
    }
    sort(items.begin(), items.end(), compareItems);

    int i = 0, maxVal = 0;
    while (w > 0 && i < n) {
        if (w >= items[i].first) {
            maxVal += items[i].second;
            w -= items[i++].first;
        } else {
            float val = ((float) w / (float) items[i].first) * items[i].second; 
            maxVal += (int) val;
            w = 0;
        }
    }
    cout << maxVal << endl;
    */

    // job sequencing problem
    // given n jobs, each takes 1 unit time to complete
    // each has a deadline, profit - find max profit and number of jobs done
    // IDEA - intuitively, all have same effort, so we simply prioritize by bigger profit 
    // also, we schedule a job near its deadline so that there is a possibility to do other jobs earlier

    /*
    int n;
    cin >> n;
    vector<pair<int, int>> jobs;
    int profit, deadline;
    int maxDeadline = INT_MIN;
    for (int i = 0; i < n; i++) {
        cin >> deadline >> profit;
        jobs.push_back(make_pair(profit, deadline));
        if (deadline > maxDeadline) maxDeadline = deadline; 
    }
    sort(jobs.begin(), jobs.end(), greater<pair<int, int>>()); // sort in descending order

    vector<int> schedule(maxDeadline, 0);
    int jobsTaken = 0, maxProfit = 0;
    for (int i = 0; i < n; i++) {
        profit = jobs[i].first, deadline = jobs[i].second;
        for (int j = deadline-1; j >= 0; j--) {
            if (schedule[j] == 0) {
                maxProfit += profit;
                jobsTaken++;
                schedule[j] = 1;
                break;
            }
        }
    }
    cout << jobsTaken << " " << maxProfit << endl;
    */
    
    return 0;
}
