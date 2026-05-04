#ifndef CNHANVIENSX_H_INCLUDED
#define CNHANVIENSX_H_INCLUDED
#include <string>

using namespace std;

class cNhanVienSX {
private:
    string maNV, hoTen, ngaySinh;
    int soSanPham;
    double donGia;

public:
    cNhanVienSX();
    void Nhap();
    void Xuat();
    double TinhLuong();
    double GetLuong() { return TinhLuong(); }
    string GetHoTen() { return hoTen; }
    int GetNamSinh();
};

#endif // CNHANVIENSX_H_INCLUDED
