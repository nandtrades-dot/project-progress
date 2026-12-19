#include <iostream>
#include <string>
#include "menu.hpp"
#include "diskon.hpp"
#include "struk.hpp"

using namespace std;

int main() {
    string namaPelanggan;
    int pilihanMenu = 0;
    int jumlahPesan = 0;

    cout << "=== SISTEM KASIR KAFEKU v1.0 ===" << endl;
    cout << "Masukkan nama pelanggan: ";
    getline(cin, namaPelanggan);

    tampilkanMenu();

    cout << endl;

    cout << "Pilih nomor menu: ";
    cin >> pilihanMenu;
    cout << "Jumlah pesanan  : ";
    cin >> jumlahPesan;

    int hargaSatuan = getHargaMenu(pilihanMenu);
    int totalAwal = hargaSatuan * jumlahPesan;
    int potongan = hitungDiskon(totalAwal);
    int totalAkhir = totalAwal - potongan;

    cetakStruk(namaPelanggan, totalAwal, potongan, totalAkhir);

    return 0;
}