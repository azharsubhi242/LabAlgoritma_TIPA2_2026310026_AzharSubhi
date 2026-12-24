#include <iostream>
using namespace std;

int main() {
    char ulang;
    
awal:
    cout << "program perulangan menggunakan go to" << endl;
    cout << endl;
    
    cout << "ingin mengulang perintah(y/n) ? ";
    cin >> ulang;
    
    cout << endl;
    
    // Perbaikan: Menggunakan tanda petik tunggal (') dan memperbaiki kurung kondisi
    if (ulang == 'Y' || ulang == 'y') {
        goto awal;
    }
    
    if (ulang == 'N' || ulang == 'n') {
        goto akhir;
    }

akhir:
    cout << "Program selesai." << endl;
    return 0;
}