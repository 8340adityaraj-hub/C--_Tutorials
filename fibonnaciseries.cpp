#include <iostream>
using namespace std;

void printFibonacci(int n) {
    int t1 = 0, t2 = 1, nextTerm = 0;

    for (int i = 1; i <= n; ++i) {
        // Pehle do terms ko directly print karte hain
        if(i == 1) {
            cout << t1 << ", ";
            continue;
        }
        if(i == 2) {
            cout << t2 << ", ";
            continue;
        }
        
        nextTerm = t1 + t2; // Pichle do ka sum
        t1 = t2;            // Update t1
        t2 = nextTerm;      // Update t2
        
        cout << nextTerm << (i == n ? "" : ", ");
    }
}

int main() {
    int n;
    cout << "Kitne terms print karne hain? ";
    cin >> n;

    cout << "Fibonacci Series: ";
    printFibonacci(n);

    return 0;
}