#include <iostream>
using namespace std;

void tampilNilai(string nama, double tugas, double uts, double uas){

    cout << "Nama Mahasiswa : " << nama << endl;
    cout << "Nilai Tugas : " <<tugas << endl;
    cout << "Nilai Uts : " << uts << endl;
    cout << "Nilai Uas : " << uas << endl;
    cout << "Nilai Akhir : " << (tugas  + uts + uas) / 3 << endl;

}

    int main(){
        string nama;
        double tugas, uts, uas;

        cout << "Masukkan Nama : ";
        getline (cin, nama);
        cout << "Masukkan Nilai Tugas : ";
        cin >> tugas;
        cout << "Masukkan Nilai Uts : ";
        cin >> uts;
        cout << "Masukkan Nilai uas : ";
        cin >> uas;

        cout << endl;

        tampilNilai(nama, tugas, uts, uas);

    return 0;
}