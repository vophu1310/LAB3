#include <bits/stdc++.h>
#include "cTamGiac.h"
#include <cmath>
using namespace std;

void cTamGiac::Nhap()
{
    cout<<"Nhap dinh A: "<<endl;
    A.Nhap();
    cout<<"Nhap dinh B: "<<endl;
    B.Nhap();
    cout<<"Nhap dinh C: "<<endl;
    C.Nhap();
}
void cTamGiac::Xuat()
{
    cout<<"A"; A.Xuat(); cout<<endl;
    cout<<"B"; B.Xuat(); cout<<endl;
    cout<<"C"; C.Xuat(); cout<<endl;

}
void cTamGiac::LayDoDaiBaCanh(float &a, float &b, float &c)
{
    a=A.TinhKhoangCach(B);
    b=B.TinhKhoangCach(C);
    c=C.TinhKhoangCach(A);
}
float cTamGiac::TinhChuVi()
{
    float a,b,c;
    LayDoDaiBaCanh(a,b,c);
    return a+b+c;

}
float cTamGiac::TinhDienTich()
{
    float p=TinhChuVi()/2;
    float a,b,c;
    LayDoDaiBaCanh(a,b,c);
    return sqrt(p*(p-a)*(p-b)*(p-c));
}
int cTamGiac::PhanLoai()
{
    float a,b,c;
    LayDoDaiBaCanh(a,b,c);
    if(a==b && a==c)
        return 2; //2 la tam giac deu
    if(a==b || a==c || b==c)
        return 1; //1 la tam giac can
    if(a*a+b*b==c*c || a*a+c*c==b*b || b*b+c*c==a*a)
        return 0; // 0 la tam giac vuong

    return -1; //-1 la tam giac thuong

}

void cTamGiac::TinhTien(float dx, float dy)
{
    A.TinhTien(dx,dy);
    B.TinhTien(dx,dy);
    C.TinhTien(dx,dy);
}
void cTamGiac::Quay(float goc)
{
    A.Quay(goc);
    B.Quay(goc);
    C.Quay(goc);
}
void cTamGiac::PhongToHoacThuNho(float k)
{
    A.PhongToHoacThuNho(k);
    B.PhongToHoacThuNho(k);
    C.PhongToHoacThuNho(k);
}
