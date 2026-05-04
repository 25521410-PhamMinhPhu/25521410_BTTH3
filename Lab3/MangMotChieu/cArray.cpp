#include "cArray.h"
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <climits>
#include <cmath>
using namespace std;

cArray::cArray() {
    n = 0;
    a = nullptr;
}

cArray::~cArray() {
    if (a != nullptr) delete[] a;
}

void cArray::TaoNgauNhien(int size) {
    n = size;
    a = new int[n];
    srand(time(0));
    for (int i = 0; i < n; i++) {
        a[i] = rand() % 100;
    }
}

void cArray::Xuat() {
    for (int i = 0; i < n; i++) cout << a[i] << " ";
    cout << endl;
}

int cArray::DemGiaTri(int x) {
    int count = 0;
    for (int i = 0; i < n; i++) if (a[i] == x) count++;
    return count;
}

bool cArray::KiemTraTangDan() {
    for (int i = 0; i < n - 1; i++) {
        if (a[i] > a[i + 1]) return false;
    }
    return true;
}

int cArray::TimLeNhoNhat() {
    int minOdd = INT_MAX;
    bool found = false;
    for (int i = 0; i < n; i++) {
        if (a[i] % 2 != 0 && a[i] < minOdd) {
            minOdd = a[i];
            found = true;
        }
    }
    return found ? minOdd : -1;
}

bool KiemTraNguyenTo(int k) {
    if (k < 2) return false;
    for (int i = 2; i <= sqrt(k); i++) {
        if (k % i == 0) return false;
    }
    return true;
}

int cArray::TimNguyenToLonNhat() {
    int maxPrime = INT_MIN;
    bool found = false;
    for (int i = 0; i < n; i++) {
        if (KiemTraNguyenTo(a[i]) && a[i] > maxPrime) {
            maxPrime = a[i];
            found = true;
        }
    }
    return found ? maxPrime : -1;
}

void cArray::SapXepTang() {
    for (int i = 0; i < n - 1; i++) {
        int minIdx = i;
        for (int j = i + 1; j < n; j++) {
            if (a[j] < a[minIdx]) minIdx = j;
        }
        swap(a[i], a[minIdx]);
    }
}
