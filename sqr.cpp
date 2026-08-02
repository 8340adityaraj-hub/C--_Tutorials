#include <iostream>
using namespace std;

// Function to find the integer square root using Binary Search
long long int square(int n) {
    int s = 0;
    int e = n; // Fix 1: e should be set to n
    long long int ans = -1;

    while (s <= e) {
        long long mid = s + (e - s) / 2; // Recalculated inside the loop
        long long int squareVal = mid * mid;

        if (squareVal == n) {
            return mid;
        }
        if (squareVal < n) {
            ans = mid;
            s = mid + 1;
        } else {
            e = mid - 1;
        }
    }
    return ans;
}

// Function to calculate precision up to decimal places
double morePrecision(int n, int precision, int tempSol) {
    double factor = 1;
    double ans = tempSol;

    for (int i = 0; i < precision; i++) {
        factor = factor / 10;

        for (double j = ans; j * j < n; j = j + factor) {
            ans = j;
        }
    }
    return ans;
}

int main() {
    int n;
    cout << "Enter the number: ";
    cin >> n;

    // Fix 2: Called square(n) instead of undefined sqrtInteger(n)
    int tempSol = square(n); 
    cout << "Answer is " << morePrecision(n, 3, tempSol) << endl;

    return 0;
}