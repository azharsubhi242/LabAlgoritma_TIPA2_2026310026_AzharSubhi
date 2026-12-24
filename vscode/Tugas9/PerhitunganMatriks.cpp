#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int n, A[20][20], B[20][20];

    cout << "Ordo matriks (N x N): ";
    cin >> n;

    cout << "\nInput Matriks A:\n";
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++) cin >> A[i][j];

    cout << "\nInput Matriks B:\n";
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++) cin >> B[i][j];

    cout << "\n--- Penjumlahan (A + B) ---\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) cout << setw(5) << A[i][j] + B[i][j];
        cout << endl;
    }

    cout << "\n--- Pengurangan (A - B) ---\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) cout << setw(5) << A[i][j] - B[i][j];
        cout << endl;
    }

    cout << "\n--- Perkalian (A x B) ---\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            int kali = 0;
            for (int k = 0; k < n; k++) kali += A[i][k] * B[k][j];
            cout << setw(5) << kali;
        }
        cout << endl;
    }

    return 0;
}