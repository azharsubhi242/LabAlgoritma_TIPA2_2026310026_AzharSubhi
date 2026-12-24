#include <iostream>
using namespace std;

int main(){
    int a, i, j, k;
    
    cout << "Input lebar belah ketupat: ";
    cin >> a;
    cout << endl;
    
    // Bagian Atas Belah Ketupat (termasuk baris tengah)
    for(i = 1; i <= a; i++) {
        for(j = 1; j <= a - i; j++) {
            cout << " ";
        }
        
        for(k = 1; k <= i; k++) {
            cout << " *";
        }
        cout << endl;
    }
    
    // Bagian Bawah Belah Ketupat
    for(i = 1; i < a; i++) {
        for(j = 1; j <= i; j++) {
            cout << " ";
        }
        
        for(k = 1; k <= a - i; k++) {
            cout << " *";
        }
        cout << endl;
    }
    
    return 0;
}