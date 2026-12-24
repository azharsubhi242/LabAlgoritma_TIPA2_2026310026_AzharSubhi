#include <iostream>
using namespace std;

int main(){
    int r, c, a[100][100], b[100][100], sum[100][100], i, j;
    
    cout << "masukan jumlah baris (1 - 100): ";
    cin >> r;

    cout << "masukan jumlah kolom (1 - 100): ";
    cin>> c;

    cout << endl << "masukan matriks pertama:" << endl;
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            cout << "matriks a[" << i + 1 << "][" << j + 1 << "]: ";
            cin >> a[i][j];
        }
    }

    cout << endl << "masukan matriks kedua:" << endl;
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            cout << "matriks b[" << i + 1 << "][" << j + 1 << "]: ";
            cin >> a[i][j];
        }
    }

    for (i)
}