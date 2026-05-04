#include <iostream>
#include <cmath>
#include "DaGiac.h"

using namespace std;

int main() {
    cDaGiac dg;
    cout << "Nhap da giac:" << endl;
    dg.Nhap();
    dg.Xuat();
    cout << "\nChu vi: " << dg.TinhChuVi() << endl;
    cout << "Dien tich: " << dg.TinhDienTich() << endl;
    double dx, dy;
    cout << "Nhap vecto tinh tien (dx dy): ";
    cin >> dx >> dy;
    dg.TinhTien(dx, dy);
    cout << "Toa do sau khi tinh tien:" << endl;
    dg.Xuat();
    double gocDo;
    cout << "Nhap goc quay (don vi Do): ";
    cin >> gocDo;
    double gocRad = gocDo * M_PI / 180.0;
    dg.Quay(gocRad);
    cout << "Toa do sau khi quay " << gocDo << " do:" << endl;
    dg.Xuat();
    double k;
    cout << "Nhap he so phong to/thu nho: ";
    cin >> k;
    dg.PhongTo(k);
    cout << "Toa do sau khi bien doi ti le k = " << k << ":" << endl;
    dg.Xuat();
    return 0;
}
