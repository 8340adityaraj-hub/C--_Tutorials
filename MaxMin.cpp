#include <iostream>
#include <climits> // <--- Ye include karna zaroori hai
using namespace std;

int getMin(int num[], int n) {
    int min = INT_MAX; // 'min' naam ka function bhi hota hai, isliye minVal behtar hai

    for(int i = 0; i < n; i++){
        if(num[i] < min){
            min = num[i];
        }
    }
    return min;
}

int getMax(int num[], int n) {
    int max = INT_MIN;

    for(int i = 0; i < n; i++){
        if(num[i] > max){
            max = num[i];
        }
    }
    return max;
}

int main() {
    int size;
    cout << "Array ka size daalein: ";
    cin >> size;

    // Array size check (Safety)
    if(size > 100) {
        cout << "Size 100 se kam hona chahiye!" << endl;
        return 1;
    }

    int num[100];

    cout << "Numbers daalein: ";
    for(int i = 0; i < size; i++) {
        cin >> num[i];
    }

    cout << "Minimum value is " << getMin(num, size) << endl;
    cout << "Maximum value is " << getMax(num, size) << endl;

    return 0;
}