#include <iostream>
using namespace std;

int main() {
    int a, b;
    cout << "Enter a and b: ";
    cin >> a >> b;


    // __builtin_popcount() inbuilt function hai jo set bits count karta hai
    int totalSetBits = __builtin_popcount(a) + __builtin_popcount(b);

    cout << "Total set bits: " << totalSetBits << endl;

    return 0;
}
