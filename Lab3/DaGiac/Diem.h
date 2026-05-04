#ifndef DIEM_H_INCLUDED
#define DIEM_H_INCLUDED

class Diem{
private:
    double x, y;
public:
    Diem(double x=0, double y=0);
    void Nhap();
    void Xuat();
    void Quay(double goc);
    void PhongTo(double k);
    void TinhTien(double lx, double ly);
    double getx();
    double gety();
};

#endif // DIEM_H_INCLUDED
