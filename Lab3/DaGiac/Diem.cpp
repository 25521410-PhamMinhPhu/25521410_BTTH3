#include <bits/stdc++.h>
#include "Diem.h"

using namespace std;

Diem::Diem(double x, double y){
    this->x = x;
    this->y = y;
}

void Diem::Nhap(){
    cout << endl;
    cout << "Nhap x: "; cin >> x;
    cout << "Nhap y: "; cin >> y;
}

void Diem::Xuat(){
    cout << "(" << x << ", " << y << ")";
}

double Diem::getx(){
    return x;
}

double Diem::gety(){
    return y;
}
void Diem::TinhTien(double lx, double ly){
    x += lx;
    y += ly;
}

void Diem::Quay(double goc){
    double cx=x;
    double cy=y;
    x = cx * cos(goc) - cy * sin(goc);
    y = cx * sin(goc) + cy * cos(goc);
}

void Diem::PhongTo(double k){
    x *= k;
    y *= k;
}

