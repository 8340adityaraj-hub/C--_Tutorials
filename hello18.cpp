#include<iostream>
#include<math.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    long long ans = 0; // Badi value store karne ke liye
    int i = 0;

    // Yahan magic hai: negative n ko unsigned mein convert kar diya
    unsigned int num = n; 

    while(num != 0 && i < 10) {

        int bit = num & 1;

        // round() use karna behtar hai kyunki pow() double return karta hai
        ans = (bit * (long long)round(pow(10, i))) + ans;
        
        num = num >> 1;
        i++;
    }
    cout << "Answer is " << ans << endl;
}