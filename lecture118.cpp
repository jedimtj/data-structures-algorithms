#include <bits/stdc++.h>
using namespace std;

int main() {
    
    // reducing dishes - each dish takes 1 unit time
    // like time coefficient of dish = time elapsed * satisfaction of dish
    // maximize total like time coefficient, dishes can be prepared in any order and can be discared 
    // IDEA - after sorting, need a balance between avoiding bad dishes (minimizing -ve LTC) 
    // and starting to cook, increase time elapsed and then hit the best dishes (maximizing +ve LTC)

    int n;
    cin >> n;
    vector<int> satisfaction(n);
    for (int i = 0; i < n; i++) cin >> satisfaction[i];

    sort(satisfaction.begin(), satisfaction.end()); 

    int maxLTC = 0;
    for (int start = 0; start < n; start++) {
        int time = 1;
        int ltc = 0;
        for (int i = start; i < n; i++) {
            ltc += satisfaction[i] * (time++);
        }   
        if (ltc > maxLTC) maxLTC = ltc;
    }

    cout << maxLTC << endl;

    return 0;
}
