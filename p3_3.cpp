#include <iostream>
using namespace std;

int panjang, lebar;

void input(){
    cout << "Masukkan panjang : ";
    cin >> panjang;
    cout << "Masukkan lebar : ";
    cin >> lebar;
}

int luasPersegi(int a, int b){
    return a * b;
}

int jumlah(int x, int y, int z){
    return x + y + z;
}

void output(){
    cout << "Hasilnya : " << luasPersegi(panjang, lebar) << endl;
}

int main(){
    input();
    output();
    cout << "Hasil penjumlahan : " << jumlah(panjang, lebar, luasPersegi(panjang, lebar));
}