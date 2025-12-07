#include "header.h"

void createListParent(listParent &L) {
    L.first = nullptr;
}

adrMobil createElementParent(infotypeP x) {
    adrMobil P = new elmParent;
    P->idMobil = id;
    P->namaMobil = nama;
    P->info = x;
    P->next = nullptr;
    P->firstChild = nullptr;
    return P;
}

void insertFirstParent(listParent &L, adrMobil P) {
    if(L.first == nullptr){
        L.first = P;
    } else {
        P->next = L.first;
        L.first = P;
    }
}

void insertLastParent(listParent &L, adrMobil P) {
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

void insertAfterParent(listParent &L, adrMobil prec, adrMobil P) {
    if (prec != nullptr) {
        P->next = prec->next;
        prec->next = P;
    }
}

void deleteFirstParent(listParent &L, adrMobil P) {
    if (L.first != nullptr) {
        adrMobil P = L.first;
        L.first = P->next;
        deleteAllChild(P);
    } else {
        P = nullptr;
    }
}

void deleteLastParent(listParent &L, adrMobil P) {
    if (L.first == nullptr){
        return;
    } else if (L.first->next == nullptr) {
        P = L.first; L.first = nullptr;
    } else {
        adrMobil Q = L.first;
        while (Q->next->next != nullptr) {
            Q = Q->next;
        }
        P = Q->next;
        Q->next = nullptr;
    }
}

void deleteAfterParent(listParent &L, adrMobil prec,  adrMobil P) {
    if (prec != nullptr && prec->next != nullptr) {
        P = prec->next;
        prec->next = P->next;
        P->next = nullptr;
    } else {
        P = nullptr;
    }
}

adrMobil findElementParent(listParent L, string id) {
    adrMobil P = L.first;
    while (P != nullptr) {
        if (P->info.idSales == id){
            return P;
        }
        P = P->next;
    }
    return nullptr;
}

void viewParent(listParent L) {
    adrMobil P = L.first;
    while (P != nullptr) {
        cout << "ID Sales: " << P->info.idSales
             << " | Nama: " << P->info.namaSales << endl;
        viewChild(P);

        cout << "------------------------\n";
        P = P->next;
    }
}
