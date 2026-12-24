#include <iostream>
#include <conio.h>
using namespace std;

int main() {
    int a, b;
    char lagi;

atas:
    cout << "Masukkan Bilangan = ";
    cin >> a;

    b = a % 2;
    cout << "Nilai " << a << " % 2 adalah = " << b << endl << endl;

    cout << "Ingin Hitung Lagi [Y/T] ";
    lagi = getche();
    cout << endl;

    if (lagi == 'Y' || lagi == 'y') {
        goto atas;
    }

    return 0;
}