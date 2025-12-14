#include "header.h"

void createListParent(ListParent &L) {
    L.first = nullptr;
}

adrMobil createElemenParent(string id, string nama, float harga) {
    adrMobil P = new Mobil;
    P->idMobil = id;
    P->namaMobil = nama;
    P->harga = harga;
    P->next = nullptr;
    P->firstChild = nullptr;
    return P;
}

void insertFirstParent(ListParent &L, adrMobil P) {
    if (L.first == nullptr) {
        L.first = P;
    } else {
        P->next = L.first;
        L.first = P;
    }
}

void insertLastParent(ListParent &L, adrMobil P) {
    if (L.first == nullptr) {
        L.first = P;
    } else {
        adrMobil Q = L.first;
        while (Q->next != nullptr) {
            Q = Q->next;
        }
        Q->next = P;
    }
}

void insertAfterParent(adrMobil prec, adrMobil P) {
    if (prec != nullptr) {
    P->next = prec->next;
    prec->next = P;
    }
}

void deleteFirstParent(ListParent &L, adrMobil &P) {
    if (L.first != nullptr) {
        P = L.first;
        L.first = L.first->next;
        P->next = nullptr;
    }
}

void deleteLastParent(ListParent &L, adrMobil &P) {
    if (L.first != nullptr) {
        if (L.first->next == nullptr) {
            P = L.first;
            L.first = nullptr;
        } else {
            adrMobil Q = L.first;
            while (Q->next->next != nullptr) {
                Q = Q->next;
            }
            P = Q->next;
            Q->next = nullptr;
        }
    }
}

void deleteAfterParent(adrMobil prec, adrMobil &P) {
    if (prec != nullptr && prec->next != nullptr) {
        P = prec->next;
        prec->next = P->next;
        P->next = nullptr;
    }
}

adrMobil findElemenParent(ListParent L, string id) {
    adrMobil P = L.first;
    while (P != nullptr) {
        if (P->idMobil == id) {
            return P;
        }
        P = P->next;
    }
    return nullptr;
}

void viewParent(ListParent L) {
    adrMobil P = L.first;
    while (P != nullptr) {
        cout << "ID Mobil: " << P->idMobil << ", Nama Mobil: " << P->namaMobil << ", Harga: " << P->harga << endl;
        P = P->next;
    }
}

void hitungTotalHarga(ListParent L) {
    float totalHarga = 0;
    adrMobil P = L.first;
    while (P != nullptr) {
        totalHarga += P->harga;
        P = P->next;
    }
    cout << "Total Harga Semua Mobil: " << totalHarga << endl;
}

void showBestSales(ListParent L) {
    adrMobil P = L.first;
    float maxTotal = 0;
    string bestSalesName = "";
    while (P != nullptr) {
        adrSales Q = P->firstChild;
        while (Q != nullptr) {
            if (Q->total > maxTotal) {
                maxTotal = Q->total;
                bestSalesName = Q->namaSales;
            }
            Q = Q->next;
        }
        P = P->next;
    }
    cout << "Best Sales: " << bestSalesName << " with Total: " << maxTotal << endl;
}

