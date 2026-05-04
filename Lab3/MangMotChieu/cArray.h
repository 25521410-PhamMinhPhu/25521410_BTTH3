#ifndef CARRAY_H_INCLUDED
#define CARRAY_H_INCLUDED

class cArray {
private:
    int *a;
    int n;
public:
    cArray();
    ~cArray();
    void TaoNgauNhien(int size);
    void Xuat();
    int DemGiaTri(int x);
    bool KiemTraTangDan();
    int TimLeNhoNhat();
    int TimNguyenToLonNhat();
    void SapXepTang();
    void SapXepGiam();
};

bool KiemTraNguyenTo(int n);

#endif // CARRAY_H_INCLUDED
