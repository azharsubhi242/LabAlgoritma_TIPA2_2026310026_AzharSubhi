#include <iostream>
using namespace std;

int main() {
    int total = 0;
    int genap = 2;

    for (int i = 1; i <= 10; i++) {
        cout << genap;
        total += genap;
        
        if (i < 10) {
            cout << " + ";
        }
        genap += 2;
    }
    cout << " = " << total << endl;

    return 0;
}