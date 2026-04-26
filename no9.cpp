#include <iostream>
using namespace std;

int main(){
    int siswa, mapel;

    cout << "Masukan jumlah siswa: ";
    cin >> siswa;

    cout << "Masukan jumlah mapel: ";
    cin >> mapel;

    int nilai[siswa][mapel];

    for(int i = 0; i < siswa; i++){
        cout << "Nilai Siswa ke-" << i+1 << ": " << endl;
        for(int j = 0; j < mapel; j++){
            cout << "MatPel ke-" << j+1 << ": ";
            cin >> nilai[i][j];
        }
        cout << " " << endl;
    }

    for(int i = 0; i < siswa; i++){
        float total = 0;
        for(int j = 0; j < mapel; j++){
            total += nilai[i][j];
        }
        float rtrt = total/mapel;
        cout << "Rata-rata nilai siswa ke-" << i+1 << ": " << rtrt << endl;
    }
    return 0;
}