#ifndef DAGIAC_H_INCLUDED
#define DAGIAC_H_INCLUDED
#include "Diem.h"

class cDaGiac {
private:
    int n;
    Diem *ds;
public:
    cDaGiac();
    ~cDaGiac();
    void Nhap();
    void Xuat();
    double TinhChuVi();
    double TinhDienTich();
    void TinhTien(double dx, double dy);
    void Quay(double goc);
    void PhongTo(double k);
    void ThuNho(double k);
};

#endif // DAGIAC_H_INCLUDED
