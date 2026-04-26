#include <iostream>
using namespace std;

float hitungLuas(float panjang, float lebar){
    return panjang * lebar;
}

float hitungVolume(float panjang, float lebar, float tingi){
    return hitungLuas(panjang, lebar) * tingi;
}

int main(){
    int p,l,t;
    cout << "Input panjang: ";
    cin >> p;
    cout << "Input lebar: ";
    cin >> l;
    cout << "Input tinggi: ";
    cin >> t;

    cout << "Luas: " << hitungLuas(p, l) << endl;
    cout << "Volume: " << hitungVolume(p, l, t) << endl;

    return 0;
}