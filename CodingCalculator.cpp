#include <iostream>
#include <cstdlib>
using namespace std;

int main(){
    int menu;
    double a,b,hasil;

    cout<<"Kalkulator Versi Sederhana"<<endl;
    cout<<"1. Penjumlahan"<<endl;
    cout<<"2. Pengurangan"<<endl;
    cout<<"3. Perkalian"<<endl;
    cout<<"4. Pembagian"<<endl;
    cout<<"Pilih menu (1-4): ";
    cin>>menu;

    system("cls");

    if(menu==1){
        cout<<"Masukkan bilangan pertama: ";
        cin>>a;
        cout<<"Masukkan bilangan kedua: ";
        cin>>b;
        hasil=a+b;
        cout<<"Hasil = '"<<hasil<<"'"<<endl;
    } else if(menu==2){
        cout<<"Masukkan bilangan pertama: ";
        cin>>a;
        cout<<"Masukkan bilangan kedua: ";
        cin>>b;
        hasil=a-b;
        cout<<"Hasil = '"<<hasil<<"'"<<endl;
    } else if(menu==3){
        cout<<"Masukkan bilangan pertama: ";
        cin>>a;
        cout<<"Masukkan bilangan kedua: ";
        cin>>b;
        hasil=a*b;
        cout<<"Hasil = '"<<hasil<<"'"<<endl;
    } else if(menu==4){
        cout<<"Masukkan bilangan pertama: ";
        cin>>a;
        cout<<"Masukkan bilangan kedua: ";
        cin>>b;
        if(b!=0){
            hasil=a/b;
            cout<<"Hasil = '"<<hasil<<"'"<<endl;
        } else {
            cout<<"Error: tidak bisa bagi nol"<<endl;
        }
    } else {
        cout<<"Menu tidak tersedia"<<endl;
    }

    return 0;
}
