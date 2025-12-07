#include "header.h"

void menuAdmin(listParent &LP) {
    int menu = -1;

    while (menu != 0) {
        cout << "\n=== MENU ADMIN ===\n";
        cout << "1. DEMO Mobil\n";
        cout << "2. DEMO Sales\n";
        cout << "3. Studi Case\n";
        cout << "0. Kembali\n";
        cout << "Pilih: ";
        cin >> menu;

        if(menu == 1){
            int m = -1;
            while(m != 0){
                cout << "\n=== MENU ADMIN ===\n";
                cout << "1. Tambah Sales\n";
                cout << "2. Hapus Sales\n";
                cout << "3. Tampilkan Semua Sales\n";
                cout << "4. Tambah Mobil ke Sales\n";
                cout << "5. Hapus Mobil dari Sales\n";
                cout << "6. Lihat Mobil milik 1 Sales\n";
                cout << "0. Kembali\n";
                cout << "Pilih: ";
                cin >> menu;
            }

        } else if (menu == 2) {
            int s = -1;
            while (s != 0) {
                cout << "\n=== DEMO SALES ===\n";
                cout << "1. createListSales\n";
                cout << "2. createElemenSales\n";
                cout << "3. insertFirstChild\n";
                cout << "4. insertLastChild\n";
                cout << "5. insertAfteChildr\n";
                cout << "6. deleteFirstChild\n";
                cout << "7. deleteLastChild\n";
                cout << "8. deleteAfterChild\n";
                cout << "9. findElemenSales\n";
                cout << "10. viewSales\n";
                cout << "0. Kembali\n";
                cout << "Pilih: ";
                cin >> s;
            }
        } else if(menu == 3){
            int pilih = -1;
            while(pilih != 0){
                cout << "\n === MENU ADMIN ===\n";
                cout << "1. Tambah Mobil\n";
                cout << "2. Tambah Sales\n";
                cout << "3. Hubungkan Sales ke Mobil\n";
                cout << "4. Lihat Semua Mobil\n";
                cout << "5. Lihat Semua Sales\n";
                cout << "6. Lihat Sales yang mempromosikan suatu Mobil\n";
                cout << "7. Lihat Mobil yang dipromosikan suatu Sales\n";
                cout << "0. Kembali ke Main Menu\n";
                cout << "Pilih: ";
                cin >> menu;
            }
            if (pilih == 1){
                infotypeC z;
                cout << "ID Mobil: ";
                cin >> z.idMobil;
                cout << "Nama Mobil: ";
                cin >> z.namaMobil;
                cout << "Harga Mobil: ";
                cin >> z.harga;
                insertLastParent(LP, createElemenParent(x));
                cout << "Mobil berhasil ditambahkan!\n";

            } else if(pilih == 2){
                infotypeP x;
                cout << "ID Sales: ";
                cin >> x.idSales;
                cout << "Nama Sales: ";
                cin >> x.namaSales;

                adrSales = createElementChild(id, nama);
            }


