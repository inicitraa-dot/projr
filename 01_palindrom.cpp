// Soal 1: Cek Palindrom (dibaca sama dari depan maupun belakang)
// Contoh Input: katak -> Output: Palindrom

#include <iostream>
#include <string>
using namespace std;

// Fungsi untuk mengecek palindrom
bool isPalindrom(string teks) {
    int kiri = 0;
    int kanan = teks.length() - 1;

    while (kiri < kanan) {
        // Jika karakter dari depan dan belakang berbeda, bukan palindrom
        if (teks[kiri] != teks[kanan]) {
            return false;
        }
        kiri++;
        kanan--;
    }
    return true;
}

int main() {
    string input;
    // Membaca input kata
    cin >> input;
    // Mengecek hasil fungsi dan mencetak output sesuai permintaan soal
    if (isPalindrom(input)) {
        cout << "Palindrom" << endl;
    } else {
        cout << "Bukan Palindrom" << endl;
    }
    return 0;
}
