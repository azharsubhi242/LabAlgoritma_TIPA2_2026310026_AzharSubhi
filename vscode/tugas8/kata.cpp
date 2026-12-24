#include <iostream>
#include <string.h>

using namespace std;

int main() {
    char kalimat[] = "FAKULTAS PARIWISATA DAN TEKNOLOGI INFORMASI";
    int panjang = strlen(kalimat);

    cout << "Kalimat: " << kalimat << endl;
    cout << "Panjang karakter: " << panjang << endl;

    return 0;
}