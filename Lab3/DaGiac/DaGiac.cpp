#include "DaGiac.h"
#include <iostream>
#include <cmath>
using namespace std;

cDaGiac::cDaGiac() {
    n = 0;
    ds = nullptr;
}

cDaGiac::~cDaGiac() {
    if (ds != nullptr) {
        delete[] ds;
    }
}

double TinhKhoangCach(Diem m, Diem n) {
    return sqrt(pow(m.getx() - n.getx(), 2) + pow(m.gety() - n.gety(), 2));
}

void cDaGiac::Nhap() {
    do {
        cout << "Nhap so dinh cua da giac (n > 2): ";
        cin >> n;
    } while (n <= 2);

    ds = new Diem[n];
    for (int i = 0; i < n; i++) {
        cout << "Nhap dinh thu " << i + 1 << ":" << endl;
        ds[i].Nhap();
    }
}

void cDaGiac::Xuat() {
    cout << "Da giac co " << n << " dinh: ";
    for (int i = 0; i < n; i++) {
        ds[i].Xuat();
        if (i < n - 1) cout << ", ";
    }
    cout << endl;
}

void cDaGiac::TinhTien(double dx, double dy) {
    for (int i = 0; i < n; i++) {
        ds[i].TinhTien(dx, dy);
    }
}

void cDaGiac::Quay(double goc) {
    for (int i = 0; i < n; i++) {
        ds[i].Quay(goc);
    }
}

void cDaGiac::PhongTo(double k) {
    for (int i = 0; i < n; i++) {
        ds[i].PhongTo(k);
    }
}

void cDaGiac::ThuNho(double k) {
    if (k != 0) {
        for (int i = 0; i < n; i++) {
            ds[i].PhongTo(1.0 / k);
        }
    }
}

double cDaGiac::TinhChuVi() {
    double chuVi = 0;
    for (int i = 0; i < n; i++) {
        chuVi += TinhKhoangCach(ds[i], ds[(i + 1) % n]);
    }
    return chuVi;
}

double cDaGiac::TinhDienTich() {
    double dienTich = 0;
    for (int i = 0; i < n; i++) {
        int j = (i + 1) % n;
        dienTich += (ds[i].getx() * ds[j].gety());
        dienTich -= (ds[j].getx() * ds[i].gety());
    }
    return abs(dienTich) / 2.0;
}
