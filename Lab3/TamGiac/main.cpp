#include <bits/stdc++.h>
#include "TamGiac.h"
#define Pi 3.14159265
using namespace std;

int main(){
    cTamGiac tg;
    double k, lx, ly, goc;
    tg.Nhap();
    tg.Xuat();
    cout << "\nNhap do tinh tien x: "; cin >> lx;
    cout << "Nhap do tinh tien y: "; cin >> ly;
    tg.TinhTien(lx, ly);
    cout << "Tam giac sau khi tinh tien: "; tg.Xuat();
    cout << "\nNhap goc quay: "; cin >> goc;
    goc = goc * Pi/180.0;
    tg.Quay(goc);
    cout << "Tam giac sau khi quay: "; tg.Xuat();
    cout << "\nNhap he so Phong to/Thu nho: "; cin >> k;
    if (k > 1){
        tg.PhongTo(k);
        cout << "Tam giac sau khi phong to: ";
    }
    else{
        tg.ThuNho(1/k);
        cout << "Tam giac sau khi thu nho: ";
    }
    tg.Xuat();
    return 0;
}
