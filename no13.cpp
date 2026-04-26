#include<iostream>
using namespace std;

int main(){
    int baris, kolom;
    cout<<"masukan baris\n";
    cin>>baris;
    cout<<"masukan kolom\n";
    cin>>kolom;
    
    int matrix[baris][kolom];
    int min, max;
    
    for (int i = 0; i < baris; i++)
    {
        for (int j = 0; j < kolom; j++)
        {
            cout << "masukan matrix "<< i << "|" << j << " : ";
            cin >> matrix[i][j];
        }
    }
    min = matrix[0][0];
    max = matrix[0][0];

    for (int i = 0; i < baris; i++)
    {
        for (int j = 0; j < kolom; j++)
        {
            if(matrix[i][j] < min){
                min = matrix[i][j];
            }
            if(matrix[i][j] > max){
                max = matrix[i][j];
            }
        }
        cout << endl;
    }
    
    cout << "Nilai minimum: " << min << endl;
    cout << "Nilai maximum: " << max << endl;

    return 0;
}