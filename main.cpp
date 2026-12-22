
#include <iostream>
#include <string>
using namespace std;

int main() {
    string nama, sekolah;
    char ulang;

    do {
        cout << "============================\n";
        cout << "       INPUT DATA SISWA     \n";
        cout << "============================\n";

        cout << "Masukkan Nama    : ";
        getline(cin >> ws, nama);

        cout << "Masukkan Sekolah : ";
        getline(cin, sekolah);

        cout << "\nNama    : " << nama << endl;
        cout << "Sekolah : " << sekolah << endl;

        cout << "\nInput lagi? (y/n): ";
        cin >> ulang;

        cout << endl;

    } while (ulang == 'y' || ulang == 'Y');

    return 0;
}
