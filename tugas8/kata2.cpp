#include <iostream>
#include <string.h>

using namespace std;

int main() {
    char kalimat[] = "KAMPUS UNGU INSTITUT BISNIS DAN INFORMATIKA KESATUAN";

    strrev(kalimat);
    strlwr(kalimat);

    cout << "Hasil: " << kalimat << endl;

    return 0;
}