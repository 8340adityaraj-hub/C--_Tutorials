#include<iostream>
using namespace std;

bool search(int arr[],int size,int key) {
    for (int i = 0; i < size; i++) {
        if (arr[1] == key){
            return 1;
        }
        return 0;
    }
}
int main() {
    int arr[10] = {12,56,4,2,34,53,23,45,24,34};

    cout << "enter the element to search for" << endl;
    int key;
    cin >> key;

    bool found = search(arr,10,key);

    if(found) {
        cout << "key is present" << endl;
    } else {
        cout << "key is not present" << endl;
    }
    return 0;
} 