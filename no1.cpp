#include <iostream>
using namespace std;

int main(){
    int a;
    cout << "input nilai (ganjil): ";
    cin >> a;
    int x=a/2;
    
    for(int i=0; i<x; i++){
        for(int j=0; j < x-i; j++){
            cout << " ";
        }for(int j=0; j<= i; j++){
            cout << "* ";
        }
        cout << endl;
    }
    for(int i = 0; i< x+1; i++){
        cout << "* ";
    }
    cout << endl;
    for(int i = 0; i < x; i++){
        for(int j = 0; j <= i; j++){
            cout << " ";
        }for(int j = 0; j < x-i; j++){
            cout << "* ";
        }
        cout << endl;
    }
    return 0;
} 