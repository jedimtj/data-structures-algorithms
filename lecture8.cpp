#include <iostream>
#include <cmath>

using namespace std;

int factorial(int x) {
    int fact = 1;
    if (x >= 0) {
        while (x >= 1) {
            fact *= x--;
        }
        return fact;
    }
    return -1;
}

int nCr(int n, int r) {
    if (n >= r && r >= 0) {
        return factorial(n) / (factorial(n-r) * factorial(r));
    }
    return -1;
}

void passByValue(int n) {
    n++;
    cout << "Inside, n is " << n << " stored at " << &n << endl;
}

int main() {

    /*        
    while (true) {
        
        float a, b;
        cout << "Enter 2 space separated numbers: ";
        cin >> a >> b;

        char operation;
        cout << "Enter operation (+ - / * ^): ";
        cin >> operation;

        switch (operation) {
        case '+':
            cout << a << " + " << b << " = " << a+b << endl;
            break;
        case '-':
            cout << a << " - " << b << " = " << a-b << endl;
            break;
        case '/':
            cout << a << " / " << b << " = " << a/b << endl;
            break;
        case '*':
            cout << a << " * " << b << " = " << a*b << endl;
            break;
        case '^':
            cout << a << " ^ " << b << " = " << pow(a, b) << endl;
            break;
        default:
            cout << "Enter valid operation!" << endl; 
            break;
        }

        char ex;
        cout << "Do you want to exit (y/n): ";
        cin >> ex;
        if (ex == 'y' || ex == 'Y') {
            break;
        }
    }
    */

    /*
    int n, r;
    cout << "Enter value of n: ";
    cin >> n;
    cout << "Enter value of r: ";
    cin >> r;
    int combos = nCr(n, r);
    cout << "nCr = " << combos << endl;
    */

//    int n = 7;
//    cout << "Outside, n is " << n << " stored at " << &n << endl;
//    passByValue(n);
//    cout << "Outside, n is " << n << " stored at " << &n << endl;
 
    return 0;
}