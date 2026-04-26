#include <iostream>
using namespace std;

int main(){
    int x;
    cout << "Input nilai: ";
    cin >> x;

    for(int i = 1; i <= x; i++){
        for(int j = 1; j <= x; j++){
            cout << i * j << "\t";
        }
        cout << endl;
    }
    return 0;
}