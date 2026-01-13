#include <iostream>
#include <cstring>
#include <cmath>

using namespace std;

int main() {

    unsigned int n;
    cout << "Enter decimal whose 2s complement binary needed: ";
    cin >> n;
    char binary[33];
    int pos = 0;
    while (n > 0) {
        binary[pos++] = (n & 1) + '0';
        n = n >> 1;
    }
    while (pos < 32) {
        binary[pos++] = '0';
    }
    binary[pos] = '\0';
    cout << "2s complement binary is ";
    for (int i = pos-1; i >= 0; i--) {
        cout << binary[i];
    } 
    cout << endl;

    char inp[32];
    cout << "Enter 2s complement binary whose decimal needed: ";
    cin >> inp;
    int decimal = 0, multiplier = 0;
    for (int i = strlen(inp)-1; i > 0; i--) {
        decimal += (inp[i] - '0') * pow(2, multiplier++);
    }
    decimal -= (inp[0] - '0') * pow(2, multiplier);
    cout << "Decimal is " << decimal << endl;

    return 0;
}