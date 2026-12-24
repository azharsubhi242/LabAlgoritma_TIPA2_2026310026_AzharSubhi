#include <iostream>
using namespace std;

int main() {
    const float PI = 3.14159;
    float r, t, luasLingkaran, volumeTabung;

    cout << "=== Menghitung Luas Lingkaran & Volume Tabung ===" << endl;
    cout << "Masukkan jari-jari (r): ";
    cin >> r;
    cout << "Masukkan tinggi tabung (t): ";
    cin >> t;

    // Rumus
    luasLingkaran = PI * r * r;
    volumeTabung = PI * r * r * t;

    // Output
    cout << "\nHasil Perhitungan:" << endl;
    cout << "Luas Lingkaran = " << luasLingkaran << endl;
    cout << "Volume Tabung  = " << volumeTabung << endl;

    return 0;
}