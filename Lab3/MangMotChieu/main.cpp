#include "cArray.h"
#include <iostream>

using namespace std;

int main() {
    cArray arr;
    int n, x;
    cout << "Nhap so phan tu cua mang: "; cin >> n;
    arr.TaoNgauNhien(n);
    cout << "Mang vua tao: "; arr.Xuat();
    cout << "\nNhap gia tri x can dem: "; cin >> x;
    cout << "So lan xuat hien cua " << x << ": " << arr.DemGiaTri(x) << endl;
    if (arr.KiemTraTangDan()) cout << "Mang dang tang dan." << endl;
    else cout << "Mang khong tang dan." << endl;
    cout << "So le nho nhat: " << arr.TimLeNhoNhat() << endl;
    cout << "So nguyen to lon nhat: " << arr.TimNguyenToLonNhat() << endl;
    cout << "\nSap xep mang tang dan..." << endl;
    arr.SapXepTang();
    arr.Xuat();

    return 0;
}
