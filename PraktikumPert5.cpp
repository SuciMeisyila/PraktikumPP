#include <iostream>
using namespace std;

int main(){
    // 1. array satu dimensi &  mengakses elemen array menggunakan indeks
    int tanggal[12] = {3, 8, 15, 6, 27, 19, 13, 20, 31, 22, 4, 10};
    cout << "Tanggal " << tanggal[9];

    // 2. array karakter (char) dan string
    char namaP[] = {'s', 'u', 'c', 'i'};
    cout << "Nama panggilan (char) : " << namaP << endl;

    string namaL = "Suci Penakluk Dunia" ;
    cout << "Nama lengkap (string) : " << namaL << endl;


}