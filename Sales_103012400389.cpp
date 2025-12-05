#include "sales.h"

void createListChild(ListChild &L){
    L.first = nullptr;
}

adrSales createElemenChild(string id, string nama){
    adrSales C = new Sales;
    C->idSales = id;
    C->namaSales = nama;
    C->next = nullptr;
    C->child = nullptr;
    return C;
}

void insertFirstChild(ListChild &L, adrSales C){
    if (L.first == nullptr){
        L.first = C;
    } else {
        C->next = L.first;
        L.first = C;
    }
}

void insertLastChild(ListChild &L, adrSales C){
    if (L.first = nullptr) {
        L.first = C;
    } else {
        adrSales P = L.first;
        while ( P->next != nullptr){
            P = P->next;
        }
        P->next = C;
    }
}

void insertAfterChild(adrSales prec, adrSales C){
    if (prec != nullptr) {
        C->next = prec->next;
        prec->next = C;
    }
}

void deleteFirstChild(ListChild &L, adrSales &C){
    if (L.first != nullptr) {
        C = L.first;
        L.first = C->next;
        C->next = nullptr;
    } else {
        C = nullptr;
    }
}

void deleteLastChild(ListChild &L, adrSales &C){
    if (L.first == nullptr){
        C = nullptr;
    }else if (L.first->next == nullptr){
        C = L.first;
        L.first = nullptr;
    } else {
        adrSales P = L.first;
        while ( P->next->next != nullptr){
            P = P->next;
        }
        C = P->next;
        P->next = nullptr;
    }
}

void deleteAfterChild(adrSales prec, adrSales &C){
    if (prec != nullptr && prec->next != nullptr) {
        C = prec->next;
        prec->next = C->next;
        C->next = nullptr;
    } else {
        C = nullptr;
    }
}

adrSales findElemenChild(ListChild L, string id){
    adrSales C = L.first;
    while (C != nullptr) {
        if (C->idSales == id) {
                return C;
        }
        C = C->next;
    }
    return nullptr;
}

void viewChild(ListChild L){
    adrSales C = L.first;
    while (C != nullptr) {
        cout << "- " << C->idSales << " | " << C->namaSales << endl;
        C = C->next;
    }
}
