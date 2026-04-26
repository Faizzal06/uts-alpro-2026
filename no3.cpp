#include <iostream>
using namespace std;

int main(){
    int x;
    cout << "Input nilai: ";
    cin >> x;

    for(int i=0; i<=x; i++){
        int a = 0;
        int b = 1;
        int c;
        for(int j=0; j<i; j++){
            c = a+b;
            a = b;
            b = c;
            cout << a << " ";
        }
        cout << endl;
    }
    return 0;
}