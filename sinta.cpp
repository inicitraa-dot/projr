// ============================================================================
// CHEATSHEET SINTAKS C++ SUPER JELAS - UAS PPKD 2026 (OPEN-BOOK GITHUB)
// Setiap simbol dan baris kode diberi komentar penjelas arti sebenarnya!
// Gunakan Ctrl + F di browser saat ujian untuk mencari kata kunci.
// ============================================================================

#include <iostream>  // Wajib untuk input (cin) dan output (cout)
#include <vector>    // Wajib jika memakai 'vector' (array dinamis)
#include <string>    // Wajib jika memakai 'string' (teks/kata)
#include <algorithm> // Wajib untuk fungsi siap pakai: sort, reverse, unique, min, max
#include <map>       // Wajib jika memakai 'map' (penghitung frekuensi/pasangan data)
#include <queue>     // Wajib jika memakai 'queue' (antrean)
#include <stack>     // Wajib jika memakai 'stack' (tumpukan)
#include <iomanip>   // Wajib untuk mengatur jumlah angka di belakang koma (setprecision)

using namespace std; // Supaya tidak perlu nulis 'std::' di depan cout, cin, vector, dll.

// ============================================================================
// 1. STRUCT & FUNCTION (WADAH DATA GABUNGAN & FUNGSI)
// ============================================================================

// 'struct' = membungkus beberapa variabel berbeda jadi satu tipe data baru.
// Titik koma ';' setelah kurung kurawal tutup struct WAJIB ADA!
struct Mahasiswa {
    string nama;
    int nilai;
};

// Fungsi dengan nilai kembalian ('bool' artinya fungsi ini menghasilkan true/false)
// Parameter '(int nilai)' = data masukan yang dikirim ke fungsi ini
bool cekLulus(int nilai) {
    if (nilai >= 75) {
        return true;  // Mengembalikan jawaban 'benar' lalu keluar dari fungsi
    } else {
        return false; // Mengembalikan jawaban 'salah' lalu keluar dari fungsi
    }
}

// Fungsi 'void' = fungsi yang cuma menjalankan perintah, TIDAK mengembalikan nilai.
// Tanda '&' di depan 'nilai' artinya: mengubah variabel ASLI-nya (bukan salinannya).
void tambahBonus(int &nilai, int bonus) {
    nilai = nilai + bonus;
}

// ============================================================================
// 2. INT MAIN() - TITIK AWAL PROGRAM BERJALAN
// ============================================================================
int main() {

    // ------------------------------------------------------------------------
    // BAGIAN A: INPUT & OUTPUT (BACA DATA & CETAK LAYAR)
    // ------------------------------------------------------------------------
    // 'cin >>'  = membaca input sampai ketemu spasi atau Enter (cocok untuk angka / 1 kata)
    // 'cout <<' = mencetak teks/variabel ke layar
    // 'endl'    = pindah baris baru (seperti menekan Enter)

    // Contoh baca 1 angka:
    // int n;
    // cin >> n;

    // Contoh baca kalimat YANG ADA SPASINYA setelah sebelumnya pakai 'cin >>':
    // cin.ignore();          // WAJIB! Membuang sisa tombol Enter dari 'cin >>' sebelumnya
    // string kalimat;
    // getline(cin, kalimat); // Membaca 1 baris penuh termasuk spasinya

    // Contoh mencetak angka desimal (misal wajib 2 angka di belakang koma: 85.50):
    // cout << fixed << setprecision(2) << 85.5 << endl;


    // ------------------------------------------------------------------------
    // BAGIAN B: STRING (TEKS) & PALINDROM
    // ------------------------------------------------------------------------
    string teks = "katak";
    int panjang = teks.length();    // '.length()' menghitung jumlah huruf (hasil: 5)
    char hurufDepan = teks[0];      // '[0]' = huruf ke-1 (indeks C++ selalu mulai dari 0!)
    char hurufBelakang = teks[panjang - 1]; // '[panjang - 1]' = huruf paling akhir

    // Cek Palindrom (kata yang dibaca dari depan dan belakang sama):
    string dibalik = teks;                   // Salin isi 'teks' ke variabel baru 'dibalik'
    reverse(dibalik.begin(), dibalik.end()); // Membalik semua huruf dari awal (.begin) sampai akhir (.end)
    if (teks == dibalik) {                   // '==' artinya membandingkan apakah isinya sama persis
        // Jika sama, berarti PALINDROM
    }


    // ------------------------------------------------------------------------
    // BAGIAN C: ARRAY BIASA & CARI MIN / MAX / RATA-RATA
    // ------------------------------------------------------------------------
    int arr[5] = {10, 45, 2, 89, 30}; // Array berisi 5 angka (indeks 0 sampai 4)
    int terkecil = arr[0];            // Anggap dulu angka pertama adalah yang paling kecil
    int terbesar = arr[0];            // Anggap dulu angka pertama adalah yang paling besar
    long long total = 0;              // Pakai 'long long' agar tidak error jika totalnya miliaran

    // 'i++' artinya 'i = i + 1' (naik satu per satu dari 0 sampai 4)
    for (int i = 0; i < 5; i++) {
        if (arr[i] < terkecil) terkecil = arr[i]; // Jika ketemu yang lebih kecil, ganti 'terkecil'
        if (arr[i] > terbesar) terbesar = arr[i]; // Jika ketemu yang lebih besar, ganti 'terbesar'
        total = total + arr[i];                   // Tambahkan angka ke 'total'
    }
    // '(double)' memaksa hasil pembagian jadi desimal (kalau tidak ada, 10/4 hasilnya cuma 2)
    double rataRata = (double)total / 5;


    // ------------------------------------------------------------------------
    // BAGIAN D: VECTOR (ARRAY DINAMIS), SORTING, & HAPUS DUPLIKAT
    // ------------------------------------------------------------------------
    // 'vector<int>' = wadah daftar angka yang ukurannya bisa memanjang otomatis
    vector<int> v = {5, 2, 8, 2, 1, 5};

    v.push_back(10);           // '.push_back(10)' = memasukkan angka 10 ke posisi paling belakang
    int jumlahData = v.size(); // '.size()' = mengecek ada berapa banyak angka di dalam vector

    // 1) SORTING KECIL KE BESAR (Ascending):
    // '.begin()' = penunjuk awal vector, '.end()' = penunjuk akhir vector
    sort(v.begin(), v.end());  // Hasilnya jadi: {1, 2, 2, 5, 5, 8, 10}
    // Setelah di-sort kecil->besar:
    // - Angka paling kecil pasti ada di: v[0]
    // - Angka paling besar pasti ada di: v[v.size() - 1]

    // 2) SORTING BESAR KE KECIL (Descending):
    // '.rbegin()' & '.rend()' = reverse begin/end (mengurutkan terbalik dari besar ke kecil)
    sort(v.rbegin(), v.rend()); // Hasilnya jadi: {10, 8, 5, 5, 2, 2, 1}

    // 3) MENGHAPUS ANGKA KEMBAR (DUPLIKAT):
    // Langkah 1: WAJIB diurutkan kecil->besar dulu supaya angka kembar bersebelahan
    sort(v.begin(), v.end());
    // Langkah 2: 'unique' memindahkan angka kembar ke belakang, '.erase' memotong sisa belakangnya
    v.erase(unique(v.begin(), v.end()), v.end()); // Hasilnya jadi: {1, 2, 5, 8, 10}

    // Cara mencetak semua isi vector:
    for (int i = 0; i < v.size(); i++) {
        cout << v[i] << " "; // Cetak elemen ke-i diikuti spasi
    }
    cout << endl;


    // ------------------------------------------------------------------------
    // BAGIAN E: MAP (MENGHITUNG BERAPA KALI ANGKA MUNCUL / FREKUENSI)
    // ------------------------------------------------------------------------
    // 'map<int, int>' = tabel 2 kolom: kolom kiri = Key (angkanya), kolom kanan = Value (jumlah muncul)
    vector<int> daftarAngka = {4, 2, 4, 5, 2, 4};
    map<int, int> hitungan;

    for (int i = 0; i < daftarAngka.size(); i++) {
        int angka = daftarAngka[i];
        hitungan[angka]++; // Mencari 'angka' di tabel map, lalu menambah jumlahnya +1
    }

    // Cara membaca seluruh isi map ('auto' otomatis menyesuaikan tipe data baris map):
    // Map otomatis mengurutkan dari Key (angka) terkecil ke terbesar!
    for (auto baris : hitungan) {
        // 'baris.first'  = isi kolom kiri (Key / angkanya)
        // 'baris.second' = isi kolom kanan (Value / berapa kali munculnya)
        cout << baris.first << " muncul " << baris.second << " kali" << endl;
    }


    // ------------------------------------------------------------------------
    // BAGIAN F: QUEUE (ANTREAN - MASUK DULUAN, KELUAR DULUAN)
    // ------------------------------------------------------------------------
    queue<string> antrean;
    antrean.push("Orang 1"); // '.push()' = masuk antrean dari belakang
    antrean.push("Orang 2");

    // '!antrean.empty()' = tanda seru '!' artinya TIDAK. Jadi: "Selama antrean TIDAK kosong"
    while (!antrean.empty()) {
        string palingDepan = antrean.front(); // '.front()' = melihat siapa yang di paling depan
        antrean.pop();                        // '.pop()'   = mengeluarkan orang paling depan itu
        cout << palingDepan << endl;
    }


    // ------------------------------------------------------------------------
    // BAGIAN G: STACK (TUMPUKAN - MASUK TERAKHIR, KELUAR DULUAN)
    // ------------------------------------------------------------------------
    stack<int> tumpukan;
    tumpukan.push(100); // '.push()' = menaruh data di tumpukan paling atas
    tumpukan.push(200);

    // Selama tumpukan TIDAK kosong:
    while (!tumpukan.empty()) {
        int palingAtas = tumpukan.top(); // '.top()' = melihat data di tumpukan paling atas (200)
        tumpukan.pop();                  // '.pop()' = mengambil/menghapus data paling atas itu
        cout << palingAtas << endl;
    }


    // ------------------------------------------------------------------------
    // BAGIAN H: VECTOR OF STRUCT & SORTING STRUCT
    // ------------------------------------------------------------------------
    // Membuat daftar berisi banyak data 'Mahasiswa' (gabungan nama & nilai)
    vector<Mahasiswa> kelas = {
        {"Budi", 80},
        {"Ani", 95},
        {"Citra", 88}
    };

    // Mengurutkan data Mahasiswa berdasarkan nilai tertinggi ke terendah:
    // Bagian '[](Mahasiswa a, Mahasiswa b)' adalah aturan pembanding 2 data Mahasiswa
    sort(kelas.begin(), kelas.end(), [](Mahasiswa a, Mahasiswa b) {
        return a.nilai > b.nilai; // Pakai '>' untuk besar ke kecil, '<' untuk kecil ke besar
    });

    return 0; // Menandakan program selesai berjalan dengan sukses
}
