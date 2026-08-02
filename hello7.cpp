#include <iostream>
using namespace std;

int main() {
    int i, j, n = 10;

    // 1. "I" Letter
    cout << "  *** " << endl;
    for(i=0; i<3; i++) cout << "   * " << endl;
    cout << "  *** " << endl << endl;

    // 2. "LOVE" (Heart Shape)
    for (i = n / 2; i <= n; i += 2) {
        for (j = 1; j < n - i; j += 2) cout << " ";
        for (j = 1; j <= i; j++) cout << "*";
        for (j = 1; j <= n - i; j++) cout << " ";
        for (j = 1; j <= i; j++) cout << "*";
        cout << endl;
    }
    for (i = n; i >= 1; i--) {
        for (j = i; j < n; j++) cout << " ";
        for (j = 1; j <= (i * 2) - 1; j++) cout << "*";
        cout << endl;
    }
    cout << endl;

    // 3. "YOU" (U Shape)
    for(i=0; i<4; i++) cout << " * * " << endl;
    cout << "  *** " << endl;

    return 0;
}