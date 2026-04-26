#include <iostream>
#include <iomanip>
using namespace std;

int main(){
    int baris, kolom;
    cout<<"masukan baris\n";
    cin>>baris;
    cout<<"masukan kolom\n";
    cin>>kolom;

    int matrix[baris][kolom];
    int hasil = 0;
    
    for (int i = 0; i < baris; i++)
    {
        for (int j = 0; j < kolom; j++)
        {
            cout << "masukan matrix "<< i << "|" << j << " : ";
            cin >> matrix[i][j];
        }
    }

    for (int i = 0; i < baris; i++)
    {
        for (int j = 0; j < kolom; j++)
        {
            hasil = hasil + matrix[i][j];
        }
    }
    
    double rata = static_cast<double>(hasil) / (baris * kolom);
    cout << fixed << setprecision(2) << rata << endl;

    return 0;
}