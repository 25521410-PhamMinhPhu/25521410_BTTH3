#ifndef CDATHUC_H_INCLUDED
#define CDATHUC_H_INCLUDED

class cDaThuc {
private:
    int n;
    double *heSo;
public:
    cDaThuc();
    cDaThuc(int bac);
    ~cDaThuc();
    void Nhap();
    void Xuat();
    double TinhGiaTri(double x);
    cDaThuc Cong(const cDaThuc& dt);
    cDaThuc Tru(const cDaThuc& dt);
};

#endif // CDATHUC_H_INCLUDED
