#include <iostream>
using namespace std;
int main(){
    double tot_beli, potongan = 0, jum_bayar=0;

    cout<<"total pembelian Rp.";
    cin>>tot_beli;
    if (tot_beli >=5000)
        potongan = 0.2 * tot_beli;
        
    cout << "besarnya potongan Rp." << potongan << endl;
    jum_bayar = tot_beli - potongan;
    cout<<"Jumlah yang harus dibayarkan Rp. "<<jum_bayar << endl;
    return 0;   
}