// Soal 2: Nilai Minimum dan Maksimum dari Penjumlahan Dua Angka dalam Array

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    int N;
    cin >> N;

    // Pastikan minimal ada 2 angka untuk dijumlahkan
    if (N < 2) {
        cout << "Minimal masukkan 2 angka." << endl;
        return 0;
    }

    vector<long long> A(N);
    for (int i = 0; i < N; i++) {
        cin >> A[i];
    }

    // Urutkan array dari terkecil ke terbesar
    sort(A.begin(), A.end());

    // Jumlah minimum berasal dari 2 elemen terkecil
    long long min_sum = A[0] + A[1];

    // Jumlah maksimum berasal dari 2 elemen terbesar
    long long max_sum = A[N - 1] + A[N - 2];

    cout << "Nilai Minimum: " << min_sum << endl;
    cout << "Nilai Maksimum: " << max_sum << endl;

    return 0;
}
