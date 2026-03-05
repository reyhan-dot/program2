#include <iostream>

using namespace std;
void LuasKeseluruhanPersegi(double hasil);   

int main()
{
    double jumlah, alas, tinggi, luas, hasil;

    cout << "Masukkan jumlah persegi : " << endl;
    cin >> jumlah;
    cout << "masukkan panjang persegi : " << endl;
    cin >> alas;
    cout << "masukkan tinggi persegi : " << endl;
    cin >> tinggi;

    luas = alas * tinggi;
    hasil = luas * jumlah;

    cout << "Hasil Kalkulasi Luas Persegi :\n";
    LuasKeseluruhanPersegi(hasil);

	return 0;
}

void LuasKeseluruhanPersegi(double hasil) {
    
    cout << hasil << endl;
}
