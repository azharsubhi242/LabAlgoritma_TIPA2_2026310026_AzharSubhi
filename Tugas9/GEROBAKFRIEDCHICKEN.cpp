#include <iostream>
#include <iomanip>
#include <cctype>
#include <string>
using namespace std;

int main() {
    const int MAX_ITEM = 100;
    int banyakJenis;
    char kodePotong[MAX_ITEM];
    string namaJenis[MAX_ITEM];
    int hargaSatuan[MAX_ITEM];
    int banyakPotong[MAX_ITEM];
    long jumlahHarga[MAX_ITEM];

    cout << "GEROBAK FRIED CHICKEN" << endl;
    cout << "------------------------------------" << endl;
    cout << "Kode   Jenis     Harga" << endl;
    cout << "------------------------------------" << endl;
    cout << "  D    Dada      Rp. 2500" << endl;
    cout << "  P    Paha      Rp. 2000" << endl;
    cout << "  S    Sayap     Rp. 1500" << endl;
    cout << "------------------------------------" << endl;

    cout << "Banyak Jenis : ";
    cin >> banyakJenis;

    if (banyakJenis < 1 || banyakJenis > MAX_ITEM) {
        cout << "Jumlah jenis tidak valid." << endl;
        return 1;
    }

    for (int i = 0; i < banyakJenis; i++) {
        cout << "\nJenis Ke - " << (i + 1) << endl;

        while (true) {
            cout << "Jenis Potong [D/P/S] : ";
            cin >> kodePotong[i];
            kodePotong[i] = static_cast<char>(toupper(static_cast<unsigned char>(kodePotong[i])));

            if (kodePotong[i] == 'D') {
                namaJenis[i] = "Dada";
                hargaSatuan[i] = 2500;
                break;
            } else if (kodePotong[i] == 'P') {
                namaJenis[i] = "Paha";
                hargaSatuan[i] = 2000;
                break;
            } else if (kodePotong[i] == 'S') {
                namaJenis[i] = "Sayap";
                hargaSatuan[i] = 1500;
                break;
            } else {
                cout << "Kode tidak valid! Masukkan D, P, atau S." << endl;
            }
        }

        cout << "Banyak Potong        : ";
        cin >> banyakPotong[i];

        jumlahHarga[i] = static_cast<long>(hargaSatuan[i]) * banyakPotong[i];
    }

    long jumlahBayar = 0;
    for (int i = 0; i < banyakJenis; i++) {
        jumlahBayar += jumlahHarga[i];
    }

    double pajak = 0.10 * jumlahBayar;
    double totalBayar = jumlahBayar + pajak;

    cout << "\n\n                      GEROBAK FRIED CHICKEN" << endl;
    cout << "-----------------------------------------------------------------" << endl;
    cout << left
         << setw(6)  << "No."
         << setw(14) << "Jenis Potong"
         << setw(15) << "Harga Satuan"
         << setw(14) << "Banyak Beli"
         << "Jumlah Harga" << endl;
    cout << "-----------------------------------------------------------------" << endl;

    for (int i = 0; i < banyakJenis; i++) {
        cout << left
             << setw(6)  << (i + 1)
             << setw(14) << namaJenis[i]
             << setw(15) << hargaSatuan[i]
             << setw(14) << banyakPotong[i]
             << "Rp. " << jumlahHarga[i] << endl;
    }

    cout << "-----------------------------------------------------------------" << endl;
    cout << right << setw(49) << "Jumlah Bayar : Rp. " << jumlahBayar << endl;
    cout << right << setw(49) << "Pajak 10%    : Rp. " << fixed << setprecision(0) << pajak << endl;
    cout << right << setw(49) << "Total Bayar  : Rp. " << fixed << setprecision(0) << totalBayar << endl;

    return 0;
}