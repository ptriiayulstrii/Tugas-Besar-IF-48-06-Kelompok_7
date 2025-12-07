#ifndef HEADER_H
#define HEADER_H

#include <iostream>
#include <string>
using namespace std;

typedef struct elmChild *adrSales;
typedef struct elmParent *adrMobil;

struct infotypeP {
    string idSales;
    string namaSales;
};

struct infotypeC {
    string idMobil;
    string namaMobil;
    int harga;
};

struct elmChild {
    infotypeC info;
    adrSales next;
};

struct elmParent {
    infotypeP info;
    adrMobil next;
    adrSales firstChild;
};


struct listParent {
    adrMobil first;
};

void createListParent(listParent &L);
adrMobil createElementParent(infotypeP x);
void insertFirstParent(listParent &L, adrMobil P);
void insertLastParent(listParent &L, adrMobil P);
void insertAfterParent(listParent &L, adrMobil prec, adrMobil P);
void deleteFirstParent(listParent &L, adrMobil P);
void deleteLastParent(listParent &L, adrMobil P);
void deleteAfterParent(listParent &L, adrMobil prec, adrMobil P);
adrMobil findElementParent(listParent L, string id);
void viewParent(listParent L);
void deleteByIDParent(listParent &L, string idMobil);
void deleteAllChild(adrMobil P);

adrSales createElementChild(infotypeC x);
void insertFirstChild(adrMobil P, adrSales C);
void insertLastChild(adrMobil P, adrSales C);
void insertAfterChild(adrMobil P, adrSales prec, adrSales C);
void deleteFirstChild(adrMobil P, adrSales &C);
void deleteLastChild(adrMobil P,adrSales &C);
void deleteAfterChild(adrMobil P, adrSales prec, adrSales &C);
adrSales findElementChild(adrMobil P, string idMobil);
void viewChild(adrMobil P);

void menuAdmin(listParent &LP);
void menuUser(listParent LP);

#endif
