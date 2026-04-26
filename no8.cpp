#include <iostream>
using namespace std;

void segitiga(){
    int x;
    cout << "Input nilai: ";
    cin >> x;

    for(int i = 1; i <= x; i++){
        for(int j = 1; j <= i; j++){
            cout << "* ";
        }
        cout << endl;
    }
}

int main(){
    segitiga();

    return 0;
}