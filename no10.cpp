#include <iostream>
using namespace std;

int main(){
    int lapis,baris,kolom;

    cout << "Masukan nilai lapis: ";
    cin >> lapis;
    cout << "Masukan nilai baris per lapis: ";
    cin >> baris;
    cout << "Masukan nilai kolom per baris: ";
    cin >> kolom;

    int nilai[lapis][baris][kolom];

    for(int i = 0; i < lapis; i++){
        cout << "Lapis ke-" << i+1 << ": " << endl;
        for(int j = 0; j < baris; j++){
            cout << "Baris ke-" << j+1 << ": " << endl;
            for(int k = 0; k < kolom; k++){
                cout << "Kolom ke-" << k+1 << ": ";
                cin >> nilai[i][j][k];
            }
        }
        cout << " " << endl;
    }

    cout << "Total lapisan: " << endl;
    for(int i = 0; i < lapis; i++){
        float total = 0;
        for(int j = 0; j < baris; j++){
            for(int k = 0; k < kolom; k++){
                total += nilai[i][j][k];
            }
        }
        cout << "Total lapis ke-" << i+1 << ": " << total << endl;
    }
    return 0;
}