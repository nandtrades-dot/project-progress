#ifndef MENU_HPP
#define MENU_HPP

#include <iostream>
using namespace std;

void tampilkanMenu() {
    cout << "\n--- DAFTAR MENU ---" << endl;
    cout << "1. Kopi Hitam - Rp 15.000" << endl;
}

int getHargaMenu(int pilihan) {
    switch (pilihan) {
        case 1:
            return 15000;
        default:
            cout << "Pilihan menu tidak valid!" << endl;
            return 0;
    }
}

#endif