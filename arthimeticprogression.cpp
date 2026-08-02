#include <iostream>
using namespace std;

int main() {
    int n_terms;

    cout << "Kitne terms (n) print karne hain? ";
    cin >> n_terms;

    cout << "Formula (3n + 7) ke hisaab se series:\n";

    for (int n = 1; n <= n_terms; n++) {
        int term = 3 * n + 7;
        cout << "Term " << n << ": " << term << endl;
    }

    return 0;
}