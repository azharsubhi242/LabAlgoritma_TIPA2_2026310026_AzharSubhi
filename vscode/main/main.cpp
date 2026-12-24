#include <iostream>
#include <string>

using namespace std;

int main() {
    string response;
    
    cout << "=== PROGRAM JUMATAN ===" << endl;
    cout << "GA JUMATAN? (y/n): ";
    cin >> response;
    
    if (response == "n" || response == "NO" || response == "no") {
        cout << "\n[Input] BAJU TEMAN OFF" << endl;
        cout << "[Action] NGATUR LUWH" << endl;
        cout << "[Input] KERIS ON" << endl;
        cout << "[Action] SEKEDAR MENGINGATKAN" << endl;
    }
    
    cout << "\n[Input] PAKAIAN SEMBAHYANG ON" << endl;
    cout << "[Action] INFOKAN MASJID TERDEKAT" << endl;
    cout << "\n=== END ===" << endl;
    
    return 0;
}