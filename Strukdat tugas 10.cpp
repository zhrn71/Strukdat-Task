#include <iostream>
using namespace std;

int main() {
    // Data array
    int data[] = {9, 2, 5, 2, 7, 6, 11, 2};

    // Menghitung jumlah elemen array
    int n = sizeof(data) / sizeof(data[0]);

    // Angka yang dicari
    int cari = 2;

    // Variabel untuk menghitung total kemunculan
    int jumlah = 0;

    cout << "Data Array : ";
    for(int i = 0; i < n; i++) {
        cout << data[i] << " ";
    }

    cout << "\n\nAngka yang dicari : " << cari << endl;
    cout << "Ditemukan pada indeks : " << endl;

    // Sequential Search
    for(int i = 0; i < n; i++) {
        if(data[i] == cari) {
            cout << "- Indeks ke-" << i << endl;
            jumlah++;
        }
    }

    // Menampilkan total kemunculan
    cout << "\nTotal angka " << cari 
         << " muncul sebanyak " 
         << jumlah << " kali." << endl;

    return 0;
}