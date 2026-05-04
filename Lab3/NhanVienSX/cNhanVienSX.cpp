#include "cNhanVienSX.h"
#include <iostream>
#include <iomanip>

cNhanVienSX::cNhanVienSX() {
    maNV = hoTen = ngaySinh = "";
    soSanPham = 0;
    donGia = 0;
}

void cNhanVienSX::Nhap() {
    cout << "Nhap ma nhan vien: ";
    ws(cin);
    getline(cin, maNV);
    cout << "Nhap ho ten: ";
    getline(cin, hoTen);
    cout << "Nhap ngay sinh (dd/mm/yyyy): ";
    getline(cin, ngaySinh);
    cout << "Nhap so san pham: "; cin >> soSanPham;
    cout << "Nhap don gia: "; cin >> donGia;
}

void cNhanVienSX::Xuat() {
    cout << "Ma NV: " << maNV << " | Ho ten: " << hoTen
         << " | Luong: " << fixed << setprecision(0) << TinhLuong() << endl;
}

double cNhanVienSX::TinhLuong() {
    return soSanPham * donGia;
}

int cNhanVienSX::GetNamSinh() {
    if (ngaySinh.length() >= 4) {
        try {
            return stoi(ngaySinh.substr(ngaySinh.length() - 4));
        } catch (...) {
            return 2000;
        }
    }
    return 2000;
}
