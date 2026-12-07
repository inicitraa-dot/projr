// Soal 3: Cetak Representasi Biner dari 1 hingga N menggunakan Queue

#include <iostream>
#include <queue>
#include <string>

using namespace std;

void generateBinary(int n) {
    // Membuat antrean untuk menyimpan string biner
    queue<string> q;
    // Masukkan angka biner pertama (1) ke dalam queue
    q.push("1");
    // Lakukan perulangan sebanyak N kali
    for (int i = 1; i <= n; i++) {
        // Ambil elemen paling depan dari queue
        string current = q.front();
        q.pop();
        // Cetak angka biner saat ini
        cout << current << " ";
        // Bentuk dua angka biner berikutnya dengan menambahkan "0" dan "1"
        q.push(current + "0");
        q.push(current + "1");
    }
    cout << endl;
}

int main() {
    int n;
    cout << "Masukkan nilai N: ";
    cin >> n;

    if (n > 0) {
        cout << "Representasi biner dari 1 hingga " << n << ":" << endl;
        generateBinary(n);
    } else {
        cout << "Masukkan bilangan bulat positif!" << endl;
    }

    return 0;
}
