#include "Header.h"

void menuUser(ListParent &L) {
    int pilih = -1;

    while (pilih != 0) {
        cout << "\n=== MENU USER ===" << endl;
        cout << "1. Tambah Sales (First)" << endl;
        cout << "2. Tambah Sales (Last)" << endl;
        cout << "3. Tambah Sales (After)" << endl;
        cout << "4. Hapus Sales (First)" << endl;
        cout << "5. Hapus Sales (Last)" << endl;
        cout << "6. Hapus Sales (After)" << endl;
        cout << "7. Lihat Semua Sales per Mobil" << endl;
        cout << "0. Kembali" << endl;
        cout << "Pilih: ";
        cin >> pilih;

        if (pilih == 0) break;

        string idMobil;
        cout << "ID Mobil: ";
        cin >> idMobil;

        adrMobil P = findElemenParent(L, idMobil);
        if (P == nullptr) {
            cout << "Mobil tidak ditemukan." << endl;
            continue;
        }

        if (pilih == 1) {
            string id, nama;
            cout << "ID Sales   : "; cin >> id;
            cout << "Nama Sales : "; cin >> nama;

            adrSales C = createElemenChild(id, nama);
            insertFirstChild(P, C);

            cout << "Sales berhasil ditambahkan (first)." << endl;
        }else if (pilih == 2) {
            string id, nama;
            cout << "ID Sales   : "; cin >> id;
            cout << "Nama Sales : "; cin >> nama;

            adrSales C = createElemenChild(id, nama);
            insertLastChild(P, C);

            cout << "Sales berhasil ditambahkan (last)." << endl;
        }else if (pilih == 3) {
            string idPrec, id, nama;
            cout << "ID Sales Sebelumnya: "; cin >> idPrec;

            adrSales prec = findElemenChild(P, idPrec);
            if (prec != nullptr) {
                cout << "ID Sales Baru   : "; cin >> id;
                cout << "Nama Sales Baru : "; cin >> nama;

                adrSales C = createElemenChild(id, nama);
                insertAfterChild(P, prec, C);

                cout << "Sales berhasil ditambahkan (after)." << endl;
            } else {
                cout << "Sales sebelumnya tidak ditemukan." << endl;
            }
        }else if (pilih == 4) {
            adrSales C;
            deleteFirstChild(P, C);
            cout << "Sales pertama berhasil dihapus." << endl;
        }else if (pilih == 5) {
            adrSales C;
            deleteLastChild(P, C);
            cout << "Sales terakhir berhasil dihapus." << endl;
        }else if (pilih == 6) {
            string idPrec;
            cout << "ID Sales Sebelumnya: "; cin >> idPrec;

            adrSales prec = findElemenChild(P, idPrec);
            if (prec != nullptr && prec->next != nullptr) {
                adrSales C;
                deleteAfterChild(P, prec, C);
                cout << "Sales setelah ID tersebut berhasil dihapus." << endl;
            } else {
                cout << "Data setelah sales tersebut tidak ada." << endl;
            }
        }else if (pilih == 7) {
            viewChild(P);
        }
    }
}
