#ifndef TAMGIAC_H_INCLUDED
#define TAMGIAC_H_INCLUDED
#include "Diem.h"
class cTamGiac{
private:
    Diem A, B, C;
public:
    cTamGiac();
    void Nhap();
    void Xuat();
    double TinhChuVi();
    double TinhDienTich();
    void TinhTien(double newx, double newy);
    void Quay(double goc);
    void PhongTo(double k);
    void ThuNho(double k);
    void KiemTraLoaiTamGiac();
};

#endif // TAMGIAC_H_INCLUDED
