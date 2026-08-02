#include<iostream>
using namespace std;

int main() {
    int a;

    cout << "Enter the amount "<<endl;
    cin >> a;

    
    char op;
    cout<<"enter the case of multiples of notes you want : " << endl;
    cin >> op;
    
    switch(op) {
        case '1': cout << "currency notes required : " << (a / 100) <<endl;
                  break;

        case '2': cout << "currency notes required : " <<(a / 50)<< endl;
                  break;

        case '3': cout << "currency notes required : " <<(a / 10)<< endl;
                  break;

        case '4': cout << "currency notes required : "  <<(a / 1)<< endl;
                  break;



        default: cout << "please enter a valid number"<< endl;



    }
    return 0;

}