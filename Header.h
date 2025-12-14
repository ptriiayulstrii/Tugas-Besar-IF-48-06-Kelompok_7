#ifndef HEADER_H_INCLUDED
#define HEADER_H_INCLUDED

#include <iostream>
#include <string>
using namespace std;

typedef struct Mobil *adrMobil;
typedef struct Sales *adrSales;

struct Sales {
    string idSales;
    string namaSales;
    float total;
    adrSales next;
};

struct Mobil {
    string idMobil;
    string namaMobil;
    float harga;
    adrMobil next;
    adrSales firstChild;
};

struct ListParent {
    adrMobil first;
};

void createListParent(ListParent &L);
adrMobil createElemenParent(string id, string nama, float harga);
void insertFirstParent(ListParent &L, adrMobil P);
void insertLastParent(ListParent &L, adrMobil P);
void insertAfterParent(adrMobil prec, adrMobil P);
void deleteFirstParent(ListParent &L, adrMobil &P);
void deleteLastParent(ListParent &L, adrMobil &P);
void deleteAfterParent(adrMobil prec, adrMobil &P);
adrMobil findElemenParent(ListParent L, string id);
void viewParent(ListParent L);
void hitungTotalHarga(ListParent L);
void showBestSales(ListParent L);

adrSales createElemenChild(string id, string nama);
void insertFirstChild(adrMobil P, adrSales C);
void insertLastChild(adrMobil P, adrSales C);
void insertAfterChild(adrMobil P, adrSales prec, adrSales C);
void deleteFirstChild(adrMobil P, adrSales &C);
void deleteLastChild(adrMobil P, adrSales &C);
void deleteAfterChild(adrMobil P, adrSales prec, adrSales &C);
adrSales findElemenChild(adrMobil P, string id);
void viewChild(adrMobil P);
void viewAllChild(ListParent L);
void hitungTotalSales(adrMobil P);
void showSalesByMobil(ListParent L, string idMobil);

void menuUser(ListParent &LP);
void menuAdmin(ListParent &L);


#endif // HEADER_H_INCLUDED

