#include <iostream>
using namespace std;

int main(){
    int hari,bulan,tahun;
    cout << "Masukan tanggal (dd mm yy): ";
    cin >> hari >> bulan >> tahun;

    bool validhari = false;
    bool validbulan = false;
    bool validtahun = false;

    int maxhari;
    for(int i = 1; i <= 12; i++){
        if(bulan == i){
            if(i==1 || i==3 || i==5 || i==7 || i==8 || i==10 || i==12){
                maxhari=31;
            }else if(i==4 || i== 6 || i==9 || i==11){
                maxhari=30;
            }else if(i==2){
                if((tahun % 4 ==0 && tahun % 100 !=0) || (tahun %400 == 0)){
                    maxhari=29;
                }else{
                    maxhari=28;
                }
            }
        }
    }


    if(hari >= 1 && hari <= maxhari){
        validhari = true;
    }
    if(bulan >= 1 && bulan <= 12){
        validbulan = true;
    }
    if(tahun >=1900 && tahun <=2024){
        validtahun = true;
    }

    if(!validhari){
        cout << "hari tidak valid" << endl;
    }else if(!validbulan){
        cout << "bulan tidak valid" << endl;
    }else if(!validtahun){
        cout << "tahun tidak valid" << endl;
    }else{
        cout << "hore valid" << endl;
    }
}