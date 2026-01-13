#include <iostream>

using namespace std;

int main() {

    // Binary search
    int n, k, mid;
    cout << "Value of n: ";
    cin >> n;
    int nums[30];
    for (int i = 0; i < n; i++) {
        cout << "Enter number: ";
        cin >> nums[i];
    }
    cout << "Value of k: ";
    cin >> k;
    int s = 0, e = n-1, index = -1;
    while (e >= s) {
        mid = (s+e)/2;
        if (nums[mid] == k) {
            index = mid;
            break;
        } else if (nums[mid] < k) {
            s = mid+1;
        } else {
            e = mid-1;
        }
    }
    cout << "Index = " << index << endl;

    return 0;
}

