#include "Header.h"

void menuAdmin(ListParent &L) {
    int pilih = -1;
    while (pilih != 0) {
        cout << "=== MENU ADMIN ===" << endl;
        cout << "1. Insert Mobil (First)" << endl;
        cout << "2. Insert Mobil (Last)" << endl;
        cout << "3. Insert Mobil (After)" << endl;
        cout << "4. Delete Mobil (First)" << endl;
        cout << "5. Delete Mobil (Last)" << endl;
        cout << "6. Delete Mobil (After)" << endl;
        cout << "7. Tampilkan Semua Mobil" << endl;
        cout << "8. Hitung Total Penjualan Sales per Mobil" << endl;
        cout << "9. Tampilkan Sales Terbaik" << endl;
        cout << "0. Kembali" << endl;
        cout << "Pilih: ";
        cin >> pilih;

        if (pilih == 1) {
            string id, nama; float harga;
            cout << "ID Mobil   : "; cin >> id;
            cout << "Nama Mobil : "; cin >> nama;
            cout << "Harga      : "; cin >> harga;
            adrMobil P = createElemenParent(id, nama, harga);
            insertFirstParent(L, P);
            cout << "Data berhasil ditambahkan (insert first)." << endl;
        }else if (pilih == 2) {
            string id, nama; float harga;
            cout << "ID Mobil   : "; cin >> id;
            cout << "Nama Mobil : "; cin >> nama;
            cout << "Harga      : "; cin >> harga;
            adrMobil P = createElemenParent(id, nama, harga);
            insertLastParent(L, P);
            cout << "Data berhasil ditambahkan (insert last)." << endl;
        }else if (pilih == 3) {
            string idPrec, id, nama; float harga;
            cout << "ID Mobil Sebelumnya: "; cin >> idPrec;
            adrMobil prec = findElemenParent(L, idPrec);
            if (prec != nullptr) {
                cout << "ID Mobil Baru   : "; cin >> id;
                cout << "Nama Mobil Baru : "; cin >> nama;
                cout << "Harga           : "; cin >> harga;
                adrMobil P = createElemenParent(id, nama, harga);
                insertAfterParent(prec, P);
                cout << "Data berhasil ditambahkan (insert after)." << endl;
            } else {
                cout << "Mobil dengan ID tersebut tidak ditemukan." << endl;
            }
        }else if (pilih == 4) {
            string id;
            cout << "ID Mobil yang akan dihapus: "; cin >> id;
            adrMobil P = L.first;
            adrMobil prec = nullptr;

            if (P == nullptr) {
                cout << "List mobil masih kosong." << endl;
            } else if (P->idMobil == id) {
                deleteFirstParent(L, P);
                cout << "Data berhasil dihapus (delete first)." << endl;
            } else {
                while (P != nullptr && P->idMobil != id) {
                    prec = P;
                    P = P->next;
                }
                if (P != nullptr) {
                    deleteAfterParent(prec, P);
                    cout << "Data berhasil dihapus." << endl;
                } else {
                    cout << "Mobil dengan ID tersebut tidak ditemukan." << endl;
                }
            }
        }else if (pilih == 5) {
            string id;
            cout << "ID Mobil yang akan dihapus: "; cin >> id;
            adrMobil P = L.first;
            adrMobil prec = nullptr;

            if (P == nullptr) {
                cout << "List mobil masih kosong." << endl;
            } else if (P->next == nullptr && P->idMobil == id) {
                deleteFirstParent(L, P);
                cout << "Data berhasil dihapus (satu data)." << endl;
            } else {
                while (P->next != nullptr && P->next->idMobil != id) {
                    P = P->next;
                }
                if (P->next != nullptr) {
                    deleteAfterParent(P, prec);
                    cout << "Data berhasil dihapus." << endl;
                } else {
                    cout << "Mobil dengan ID tersebut tidak ditemukan." << endl;
                }
            }
        }else if (pilih == 6) {
            string idPrec;
            cout << "ID Mobil Sebelumnya: "; cin >> idPrec;
            adrMobil prec = findElemenParent(L, idPrec);
            if (prec != nullptr && prec->next != nullptr) {
                adrMobil P;
                deleteAfterParent(prec, P);
                cout << "Data berhasil dihapus (delete after)." << endl;
            } else {
                cout << "Data setelah ID tersebut tidak ada." << endl;
            }
        }else if (pilih == 7) {
            viewParent(L);
        }else if (pilih == 8) {
            string idMobil;
            cout << "ID Mobil: "; cin >> idMobil;
            adrMobil P = findElemenParent(L, idMobil);
            if (P != nullptr) {
                hitungTotalSales(P);
            } else {
                cout << "Mobil tidak ditemukan." << endl;
            }
        }else if (pilih == 9) {
            showBestSales(L);
        }
    }
}
