#include "Header.h"

adrSales createElementChild(infotypeC x) {
    adrSales C = new elmChild;
    C->info = x;
    C->next = nullptr;
    return C;
}

void insertFirstChild(adrMobil P, adrSales C) {
    if(P->firstChild == nullptr){
        P->firstChild = C;
    }else {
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
    if(P->firstChild == nullptr){
        C = nullptr;
    } else {
        C = P->firstChild;
        P->firstChild = C->next;
        C->next = nullptr;
    }
}

void deleteLastChild(adrMobil P, adrSales &C) {
    if (P->firstChild == nullptr) {
        C = nullptr;
    } else if (P->firstChild->next == nullptr) {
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

void deleteAfterChild(adrMobil P, adrSales prec, adrSales &C) {
    if (prec != nullptr && prec->next != nullptr) {
        C = prec->next;
        prec->next = C->next;
        C->next = nullptr;
    } else {
        C = nullptr;
    }

}

adrSales findElementChild(adrMobil P, string idMobil) {
    adrSales C = P->firstChild;
    while (C != nullptr) {
        if (C->info.idMobil == idMobil) return C;
        C = C->next;
    }
    return nullptr;
}

void viewChild(adrMobil P) {
    adrSales C = P->firstChild;
    if (C == nullptr) {
        cout << "   (Tidak ada mobil)\n";
        return;
    }
    while (C != nullptr) {
        cout << "   Mobil: " << C->info.idMobil
             << " | " << C->info.namaMobil
             << " | Harga: " << C->info.harga << endl;
        C = C->next;
    }
}
