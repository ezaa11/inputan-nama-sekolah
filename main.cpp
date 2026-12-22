#include <iostream>
using namespace std;
int main() {
    string nama;
    string sekolah;
    string ulang;
do {
cout<<"masukkan nama";
cin>>nama;
cout<<"masukkan sekolah";
cin>>sekolah;
cout<<"namamu adalah";
cout<<nama;
cout<<"sekolahmu adalah";
cout<<sekolah;
    cout<<"apakah anda mau mengulang, tekan Y atau N";
cin>> ulang;
    while(ulang=="Y" || ulang=="N");
return 0;
system("pause");
}
