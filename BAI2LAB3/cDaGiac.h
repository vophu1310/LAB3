#ifndef CDAGIAC_H
#define CDAGIAC_H
#include<bits/stdc++.h>
#include"cDiem.h"
using namespace std;

class cDaGiac
{
    private:
    int n;
    vector<cDiem>dsDinh;
    public:
        cDaGiac();
        ~cDaGiac();
        void Nhap();
        void Xuat();
        void Xuat2();
        int PhanLoai();
        float TinhChuVi();
        float TinhDienTich();
        void TinhTien(float dx, float dy);
        void Quay(float goc);
        void PhongToHoacThuNho(float k);
};

#endif // CDAGIAC_H
