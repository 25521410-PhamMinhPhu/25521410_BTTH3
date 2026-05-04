#include <iostream>
#include <vector>
#include <algorithm>
#include "cNhanVienSX.h"
#include <iomanip>

using namespace std;

int main() {
    int n;
    cout << "Nhap so luong nhan vien: "; cin >> n;
    vector<cNhanVienSX> ds(n);

    for(int i = 0; i < n; i++) {
        cout << "\nNhap nhan vien thu " << i + 1 << ":" << endl;
        ds[i].Nhap();
    }
    double tongLuong = 0;
    for(auto nv : ds) tongLuong += nv.GetLuong();
    cout << "\nTong luong cong ty phai tra: " << fixed << setprecision(0) << tongLuong << endl;
    cNhanVienSX minLuong = ds[0];
    for(auto nv : ds) {
        if(nv.GetLuong() < minLuong.GetLuong()) minLuong = nv;
    }
    cout << "Nhan vien luong thap nhat: " << minLuong.GetHoTen() << endl;
    cNhanVienSX maxTuoi = ds[0];
    for(auto nv : ds) {
        if(nv.GetNamSinh() < maxTuoi.GetNamSinh()) maxTuoi = nv;
    }
    cout << "Nhan vien tuoi cao nhat: " << maxTuoi.GetHoTen() << endl;

    sort(ds.begin(), ds.end(), [](cNhanVienSX a, cNhanVienSX b) {
        return a.GetLuong() < b.GetLuong();
    });
    cout << "\nDanh sach sau khi sap xep luong tang dan:" << endl;
    for(auto nv : ds) nv.Xuat();

    return 0;
}
