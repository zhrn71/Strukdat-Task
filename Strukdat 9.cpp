#include <iostream>
#include <string>

using namespace std;

int main() {

    // Array string
    string data[] = {"zebra", "ayam", "sapi", "kambing"};

    int n = 4;

    // Menampilkan array awal
    cout << "Original Array : ";
    for(int i = 0; i < n; i++) {
        cout << data[i] << " ";
    }

    cout << endl;

    // Proses Bubble Sort Descending
    for(int i = 0; i < n - 1; i++) {

        for(int j = 0; j < n - i - 1; j++) {

            // Jika kiri lebih kecil dari kanan
            if(data[j] < data[j + 1]) {

                // Tukar posisi
                string temp = data[j];
                data[j] = data[j + 1];
                data[j + 1] = temp;
            }
        }
    }

    // Menampilkan hasil sorting
    cout << "Sorted Array (Descending) : ";

    for(int i = 0; i < n; i++) {
        cout << data[i] << " ";
    }

    cout << endl;

    return 0;
}