#include "cDaThuc.h"
#include <iostream>
#include <cmath>

using namespace std;

cDaThuc::cDaThuc() {
    n = 0;
    heSo = new double[1]{0};
}

cDaThuc::cDaThuc(int bac) {
    n = bac;
    heSo = new double[n + 1]{0};
}

cDaThuc::~cDaThuc() {
    delete[] heSo;
}

void cDaThuc::Nhap() {
    cout << "Nhap bac cua da thuc: "; cin >> n;
    delete[] heSo;
    heSo = new double[n + 1];
    for (int i = n; i >= 0; i--) {
        cout << "Nhap he so cho x^" << i << ": ";
        cin >> heSo[i];
    }
}

void cDaThuc::Xuat() {
    bool first = true;
    for (int i = n; i >= 0; i--) {
        if (heSo[i] == 0) continue;
        if (!first && heSo[i] > 0) cout << " + ";
        if (heSo[i] < 0) cout << " - ";
        if (abs(heSo[i]) != 1 || i == 0) cout << abs(heSo[i]);
        if (i > 0) cout << "x";
        if (i > 1) cout << "^" << i;
        first = false;
    }
    if (first) cout << "0";
    cout << endl;
}

double cDaThuc::TinhGiaTri(double x) {
    double res = heSo[n];
    for (int i = n - 1; i >= 0; i--) {
        res = res * x + heSo[i];
    }
    return res;
}

cDaThuc cDaThuc::Cong(const cDaThuc& dt) {
    int maxBac = max(n, dt.n);
    cDaThuc res(maxBac);
    for (int i = 0; i <= maxBac; i++) {
        double v1 = (i <= n) ? heSo[i] : 0;
        double v2 = (i <= dt.n) ? dt.heSo[i] : 0;
        res.heSo[i] = v1 + v2;
    }
    return res;
}

cDaThuc cDaThuc::Tru(const cDaThuc& dt) {
    int maxBac = max(n, dt.n);
    cDaThuc res(maxBac);
    for (int i = 0; i <= maxBac; i++) {
        double v1 = (i <= n) ? heSo[i] : 0;
        double v2 = (i <= dt.n) ? dt.heSo[i] : 0;
        res.heSo[i] = v1 - v2;
    }
    return res;
}
