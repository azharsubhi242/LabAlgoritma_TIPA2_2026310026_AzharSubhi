#include <iostream>
using namespace std;

int main() {
    int angka, pembagi = 0;
    
    cout << "Masukkan angka: ";
    cin >> angka;

    if (angka <= 1) {
        cout << "Bukan termasuk bilangan prima" << endl;
    } else {
        for (int i = 1; i <= angka; i++) {
            if (angka % i == 0) {
                pembagi++;
            }
        }
        
        if (pembagi == 2) {
            cout << "Termasuk bilangan PRIMA" << endl;
        } else {
            cout << "Bukan termasuk bilangan prima" << endl;
        }
    }

    return 0;
}