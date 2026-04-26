#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int n;
    
    // Meminta pengguna memasukkan panjang array
    cout << "Masukkan panjang array: ";
    cin >> n;
    
    int arr[n];
    
    // Memasukkan elemen array
    cout << "Masukkan " << n << " elemen array (bilangan bulat):" << endl;
    for (int i = 0; i < n; i++) {
        cout << "Elemen ke-" << i + 1 << ": ";
        cin >> arr[i];
    }
    
    // Menghitung nilai maksimum
    int max = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    
    // Menghitung nilai minimum
    int min = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] < min) {
            min = arr[i];
        }
    }
    
    // Menghitung rata-rata
    double sum = 0;
    for (int i = 0; i < n; i++) {
        sum += arr[i];
    }
    double average = sum / n;
    
    // Menampilkan hasil
    cout << "\n=== Hasil ===" << endl;
    cout << "Nilai Maksimum: " << max << endl;
    cout << "Nilai Minimum: " << min << endl;
    cout << "Rata-rata: " << fixed << setprecision(2) << average << endl;
    
    return 0;
}