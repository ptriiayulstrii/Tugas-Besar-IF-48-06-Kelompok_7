#include "Header.h"

void menuUser(listParent LP) {
    int pilih = -1;

    while (pilih != 0) {
        cout << "\n=== MENU USER ===\n";
        cout << "1. Lihat Semua Sales & Mobil\n";
        cout << "2. Cari Sales\n";
        cout << "3. Cari Mobil dalam Sales\n";
        cout << "0. Kembali\n";
        cout << "Pilih: ";
        cin >> pilih;

        if (pilih == 1) {
            viewParent(LP);
        }

        else if (pilih == 2) {
            string id;
            cout << "Masukkan ID Sales: ";
            cin >> id;

            adrMobil P = findElementParent(LP, id);
            if (!P)
                cout << "Sales tidak ditemukan.\n";
            else {
                cout << "ID: " << P->info.idSales
                     << " | Nama: " << P->info.namaSales << endl;
                viewChild(P);
            }
        }

        else if (pilih == 3) {
            string idSales, idMobil;
            cout << "ID Sales: ";
            cin >> idSales;
            cout << "ID Mobil: ";
            cin >> idMobil;

            adrMobil P = findElementParent(LP, idSales);
            if (!P) {
                cout << "Sales tidak ditemukan.\n";
            } else {
                adrSales C = findElementChild(P, idMobil);
                if (!C)
                    cout << "Mobil tidak ditemukan pada Sales tersebut.\n";
                else {
                    cout << "Mobil ditemukan: "
                         << C->info.namaMobil
                         << " | Harga: " << C->info.harga << endl;
                }
            }
        }

        else if (pilih != 0) {
            cout << "Pilihan tidak valid.\n";
        }
    }
}
