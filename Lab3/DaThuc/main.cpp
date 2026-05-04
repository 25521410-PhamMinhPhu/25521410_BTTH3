#include "cDaThuc.h"
#include <iostream>

using namespace std;

int main() {
    cDaThuc dt1, dt2;

    cout << "Nhap da thuc 1:" << endl;
    dt1.Nhap();
    cout << "Nhap da thuc 2:" << endl;
    dt2.Nhap();

    cout << "\nDa thuc 1: "; dt1.Xuat();
    cout << "Da thuc 2: "; dt2.Xuat();

    double x;
    cout << "\nNhap x de tinh gia tri DT1: "; cin >> x;
    cout << "P(x) = " << dt1.TinhGiaTri(x) << endl;

    cDaThuc tong = dt1.Cong(dt2);
    cout << "\nTong hai da thuc: "; tong.Xuat();

    cDaThuc hieu = dt1.Tru(dt2);
    cout << "Hieu hai da thuc: "; hieu.Xuat();

    return 0;
}

