#include <bits/stdc++.h>
#include "TamGiac.h"

using namespace std;

cTamGiac::cTamGiac(){
}
void cTamGiac::Nhap(){
    cout << "Nhap dinh A: "; A.Nhap();
    cout << "Nhap dinh B: "; B.Nhap();
    cout << "Nhap dinh C; "; C.Nhap();
}

void cTamGiac::Xuat(){
    cout << "Tam giac: A"; A.Xuat();
    cout << ", B"; B.Xuat();
    cout << ", C"; C.Xuat();
}
double TinhCanh(Diem A, Diem B){
    double AB=sqrt(pow(A.getx() - B.getx(), 2)) + sqrt(pow(A.gety() - B.gety(), 2));
    return AB;
}
double cTamGiac::TinhChuVi(){
    double ab=TinhCanh(A, B);
    double bc=TinhCanh(B, C);
    double ac=TinhCanh(A, C);
    return ab + bc + ac;
}
double cTamGiac::TinhDienTich(){
    return 0.5 * abs(A.getx()*(B.gety()-C.gety()) +B.getx()*(C.gety()-A.gety()) + C.getx()*(A.gety()-B.gety()));
}

void cTamGiac::TinhTien(double lx, double ly){
    A.TinhTien(lx, ly);
    B.TinhTien(lx, ly);
    C.TinhTien(lx, ly);
}

void cTamGiac::Quay(double goc){
    A.Quay(goc);
    B.Quay(goc);
    C.Quay(goc);
}

void cTamGiac::PhongTo(double k){
    A.PhongTo(k);
    B.PhongTo(k);
    C.PhongTo(k);
}

void cTamGiac::ThuNho(double k){
    A.PhongTo(1/k);
    B.PhongTo(1/k);
    C.PhongTo(1/k);
}

void cTamGiac::KiemTraLoaiTamGiac(){
    double ab = TinhCanh(A, B);
    double bc = TinhCanh(B, C);
    double ac = TinhCanh(A, C);
    if (ab + bc <= ac || ac + bc <= ab || ab + ac <= bc){
        cout << "Khong phai tam giac hop le";
        return;
    }
    if (ab == ac && ab == bc) cout << "Tam Giac Deu";
    else if (ab == ac || ab == bc || ac == bc){
        if (ab*ab + ac*ac == bc*bc || bc*bc + ac*ac == ab*ab || ab*ab + bc*bc == ac*ac)
            cout << "Tam giac vuong can";
        else cout << "Tam giac can";
    }
    else if (ab*ab + ac*ac == bc*bc || bc*bc + ac*ac == ab*ab || ab*ab + bc*bc == ac*ac)
        cout << "Tam giac vuong";
    else cout << "Tam giac thuong";
}
