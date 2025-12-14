#include "header.h"

adrSales createElemenChild(string id, string nama) {
    adrSales C = new Sales;
    C->idSales = id;
    C->namaSales = nama;
    C->total = 0;
    C->next = nullptr;
    return C;
}

void insertFirstChild(adrMobil P, adrSales C) {
    if (P->firstChild == nullptr) {
        P->firstChild = C;
    } else {
        C->next = P->firstChild;
        P->firstChild = C;
    }
}

void insertLastChild(adrMobil P, adrSales C) {
    if (P->firstChild == nullptr) {
        P->firstChild = C;
    } else {
        adrSales Q = P->firstChild;
        while (Q->next != nullptr) {
            Q = Q->next;
        }
        Q->next = C;
    }
}

void insertAfterChild(adrMobil P, adrSales prec, adrSales C) {
    if (prec != nullptr) {
        C->next = prec->next;
        prec->next = C;
    }
}

void deleteFirstChild(adrMobil P, adrSales &C) {
    if (P->firstChild != nullptr) {
        C = P->firstChild;
        P->firstChild = P->firstChild->next;
        C->next = nullptr;
    }
}

void deleteLastChild(adrMobil P, adrSales &C) {
    if (P->firstChild != nullptr) {
        if (P->firstChild->next == nullptr) {
            C = P->firstChild;
            P->firstChild = nullptr;
        } else {
            adrSales Q = P->firstChild;
            while (Q->next->next != nullptr) {
                Q = Q->next;
            }
            C = Q->next;
            Q->next = nullptr;
        }
    }
}

void deleteAfterChild(adrMobil P, adrSales prec, adrSales &C) {
    if (prec != nullptr && prec->next != nullptr) {
        C = prec->next;
        prec->next = C->next;
        C->next = nullptr;
    }
}

adrSales findElemenChild(adrMobil P, string id) {
    adrSales Q = P->firstChild;
    while (Q != nullptr) {
        if (Q->idSales == id) {
            return Q;
        }
        Q = Q->next;
    }
    return nullptr;
}

void viewChild(adrMobil P) {
    adrSales Q = P->firstChild;
    while (Q != nullptr) {
        cout << "ID Sales: " << Q->idSales << ", Nama Sales: " << Q->namaSales << ", Total: " << Q->total << endl;
        Q = Q->next;
    }
}


void viewAllChild(ListParent L) {
    adrMobil P = L.first;
    while (P != nullptr) {
        cout << "Mobil ID: " << P->idMobil << ", Nama Mobil: " << P->namaMobil << endl;
        viewChild(P);
        P = P->next;
    }
}

void hitungTotalSales(adrMobil P) {
    adrSales Q = P->firstChild;
    float totalSales = 0;
    while (Q != nullptr) {
        totalSales += Q->total;
        Q = Q->next;
    }
    cout << "Total Sales untuk Mobil " << P->namaMobil << ": " << totalSales << endl;
}

void showSalesByMobil(ListParent L, string idMobil) {
    adrMobil P = findElemenParent(L, idMobil);
    if (P != nullptr) {
        cout << "Sales untuk Mobil ID: " << P->idMobil << ", Nama Mobil: " << P->namaMobil << endl;
        viewChild(P);
    } else {
        cout << "Mobil dengan ID " << idMobil << " tidak ditemukan." << endl;
    }
}

