// Soal 4: Hapus Angka Duplikat pada vector<int> yang Sudah Terurut Ascending
// Contoh Input: {1, 1, 2, 3, 3, 3, 4, 5, 5} -> Output: 1 2 3 4 5

#include <iostream>
#include <vector>

using namespace std;

void hapusDuplikat(vector<int>& v) {
    if (v.empty()) return;

    // Pointer untuk menandai posisi elemen unik terakhir
    int indexUnik = 0;

    for (int i = 1; i < v.size(); i++) {
        // Jika ditemukan angka baru yang berbeda dari elemen unik terakhir
        if (v[i] != v[indexUnik]) {
            indexUnik++;
            v[indexUnik] = v[i];
        }
    }

    // Potong ukuran vector agar hanya menyisakan elemen unik
    v.resize(indexUnik + 1);
}

int main() {
    vector<int> v = {1, 1, 2, 3, 3, 3, 4, 5, 5};

    hapusDuplikat(v);

    // Menampilkan hasil
    for (int angka : v) {
        cout << angka << " ";
    }
    cout << endl;

    return 0;
}
