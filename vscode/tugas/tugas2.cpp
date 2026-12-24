#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

int main() {
    string namaSiswa, hadiah;
    double nilai1, nilai2, nilai3, rataRata;

    cout << "PROGRAM HITUNG NILAI RATA-RATA" << endl;
    cout << "Nama Siswa : ";
    getline(cin, namaSiswa);
    cout << "Nilai Pertandingan I : ";
    cin >> nilai1;
    cout << "Nilai Pertandingan II : ";
    cin >> nilai2;
    cout << "Nilai Pertandingan III : ";
    cin >> nilai3;

    // Menghitung nilai rata-rata
    rataRata = (nilai1 + nilai2 + nilai3) / 3;

    // Menentukan hadiah berdasarkan ketentuan
    if (rataRata >= 85) {
        hadiah = "Komputer Core i5";
    } else if (rataRata >= 70) {
        hadiah = "Uang sebesar Rp. 2.500.000";
    } else {
        hadiah = "Hadiah Hiburan";
    }

    // Menampilkan layar keluaran
    cout << "\n--- LAYAR KELUARAN ---" << endl;
    cout << "Siswa yang bernama " << namaSiswa << endl;
    cout << fixed << setprecision(2);
    cout << "Memperoleh nilai rata-rata " << rataRata << " dari hasil perlombaan yang diikutinya." << endl;
    cout << "Hadiah yang didapat adalah " << hadiah << endl;

    return 0;
}