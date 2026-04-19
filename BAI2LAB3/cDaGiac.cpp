#include "cDaGiac.h"
#include <bits/stdc++.h>
using namespace std;

cDaGiac::cDaGiac()
{
    n=0;
}
void cDaGiac::Nhap()
{
    do{
        cout<<"Nhap so dinh(n): ";
        cin>>n;
        if(n<3) cout<<"Day khong phai la da giac.Vui long nhap lai:"<<endl;
    }while(n<3);
    dsDinh.resize(n);
    for(int i=0; i<n; i++)
    {
        cout<<"Nhap dinh thu "<<i+1<<":"<<endl;
        dsDinh[i].Nhap();
    }
    cout<<"Da giac ban vua nhap co: "<<n<<" dinh"<<endl;
}
void cDaGiac::Xuat()
{
    for(int i=0; i<n; i++)
    {
        cout<<"Toa do dinh thu "<<i+1<<":";
        dsDinh[i].Xuat();
    }
}
int cDaGiac::PhanLoai()
{
    bool deu=true;
    float canh1=dsDinh[0].TinhKhoangCach(dsDinh[1]);
    for(int i=1; i<n; i++)
    {
        int j=(i+1)%n;
        if(abs(dsDinh[i].TinhKhoangCach(dsDinh[j]))-canh1>0.0001)
        {
            deu=false;
            break;
        }
        if(deu) return 2;// Trả về 2 : đa giác đều

    }
    bool coAm=false;
    bool coDuong=false;
    for(int i=0; i<n; i++)
    {
        cDiem A=dsDinh[i];
        cDiem B=dsDinh[(i+1)%n];
        cDiem C=dsDinh[(i+2)%n];

        float cp=(B.GetX()-A.GetX())*(C.GetY()-B.GetY())- (B.GetY()-A.GetY())*(C.GetX()-B.GetX());
        if(cp>0) coDuong=true;
        if(cp<0) coAm=true;

        if(coDuong && coAm) return 1; // Trả về 1 : đa giác lõm

    }
    return 0; //Trả về 0 : đa giác lồi

}
float cDaGiac::TinhChuVi()
{
    float s=0;
    for(int i=0; i<n; i++)
    {
        s+=dsDinh[i].TinhKhoangCach(dsDinh[(i+1)%n]);
    }
    return s;
}
float cDaGiac::TinhDienTich()
{
    float tong=0;
    for(int i=0; i<n; i++)
    {
        int j=(i+1)%n;

        tong+=(dsDinh[i].GetX() * dsDinh[j].GetY());
        tong-=(dsDinh[j].GetX() * dsDinh[i].GetY());
    }
    return abs(tong)/2.0;
}
void cDaGiac::TinhTien(float dx, float dy)
{
    for(int i=0; i<n; i++)
    {
        dsDinh[i].TinhTien(dx,dy);
    }

}
void cDaGiac::Quay(float goc)
{
    for(int i=0; i<n; i++)
    {
        dsDinh[i].Quay(goc);
    }
}
void cDaGiac::PhongToHoacThuNho(float k)
{
    for(int i=0; i<n; i++)
    {
        dsDinh[i].Quay(k);
    }
}




cDaGiac::~cDaGiac()
{
    //dtor
}
