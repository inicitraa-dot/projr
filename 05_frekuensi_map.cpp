// Soal 5: Menghitung Frekuensi Kemunculan Angka dalam Array menggunakan std::map
// Contoh Input: N = 6, Array = [4, 2, 4, 5, 2, 4]

#include <iostream>
#include <map>
#include <vector>

using namespace std;

int main() {
    int n;
    
    // Membaca jumlah elemen (N)
    if (!(cin >> n)) return 0;

    vector<int> arr(n);
    // Membaca N bilangan bulat ke dalam array/vector
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Menggunakan std::map untuk menghitung frekuensi
    // Key: angka yang muncul, Value: jumlah kemunculannya
    map<int, int> frekuensi;
    for (int i = 0; i < n; i++) {
        frekuensi[arr[i]]++;
    }

    // Menampilkan hasil (std::map otomatis mengurutkan key dari yang terkecil)
    for (const auto& pasangan : frekuensi) {
        cout << pasangan.first << " muncul " << pasangan.second << " kali" << endl;
    }

    return 0;
}
