#include <iostream>
using namespace std;

int main() {
    int total = 0;
    int ganjil = 1;

    for (int i = 1; i <= 10; i++) {
        cout << ganjil;
        total += ganjil;
        
        if (i < 10) {
            cout << " + ";
        }
        ganjil += 2;
    }
    cout << " = " << total << endl;

    return 0;
}