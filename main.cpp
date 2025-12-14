#include "header.h"

int main() {
    ListParent LP;
    createListParent(LP);

    int pilih = -1;

    while (pilih != 0) {
        cout << "\n======= PROGRAM SHOWROOM =======\n";
        cout << "1. Menu Admin\n";
        cout << "2. Menu User\n";
        cout << "0. Keluar\n";
        cout << "Pilih menu: ";
        cin >> pilih;

        switch (pilih) {
        case 1:
            menuAdmin(LP);
            break;

        case 2:
            menuUser(LP);
            break;

        case 0:
            cout << "Program selesai.\n";
            break;

        default:
            cout << "Pilihan tidak valid! Silakan coba lagi.\n";
        }
    }

    return 0;
}
