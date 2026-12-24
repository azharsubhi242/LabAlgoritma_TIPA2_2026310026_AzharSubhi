#include <iostream>
using namespace std;

int faktorial(int x);

int main(){
    int angka;
    cout << "masukan angka : " ;
    cin >> angka;
    int hasil = faktorial(angka);
    cout << "faktorialnya adalah :" << hasil << endl;
}

int faktorial(int x){
    int faktor=1;
    for(int i=x;i>=1;i--){
        faktor *=x;
    }
    return faktor;
}