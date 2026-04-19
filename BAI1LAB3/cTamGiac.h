#ifndef CTAMGIAC_H
#define CTAMGIAC_H
#include "cDiem.h"


class cTamGiac {
private:
    cDiem A, B, C;
    void LayDoDaiBaCanh(float &a, float &b, float &c);
public:
    void Nhap();
    void Xuat();
    float TinhChuVi();
    float TinhDienTich();
    int PhanLoai();
    void TinhTien(float dx, float dy);
    void Quay(float goc);
    void PhongToHoacThuNho(float k);
};

#endif // CTAMGIAC_H
