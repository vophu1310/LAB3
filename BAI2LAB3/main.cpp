#include <bits/stdc++.h>
#include "cDaGiac.h"
using namespace std;

int main()
{
    cDaGiac dg;
    dg.Nhap();
    dg.Xuat();
    int l=dg.PhanLoai();
    if(l==2) cout<<"Da giac tren la da giac deu"<<endl;
    else if(l==1) cout<<"Da giac tren la da giac lom"<<endl;
    else if(l==0) cout<<"Da giac tren la da giac loi"<<endl;
    float cv=dg.TinhChuVi();
    cout<<"Chu vi da giac la: "<<cv<<endl;
    float dt=dg.TinhDienTich();
    cout<<"Dien tich da giac la: "<<dt<<endl;
    float dx,dy;
    cout<<"Nhap khoang cach can tinh tien(dx,dy): ";
    cin>>dx>>dy;
    dg.TinhTien(dx,dy);
    cout<<"Toa do da giac sau khi tinh tien la: "<<endl;
    dg.Xuat();
    float goc;
    cout<<"Nhap goc can quay: ";
    cin>>goc;
    dg.Quay(goc*3.1456/180);
    cout<<"Toa do da giac sau khi quay la: "<<endl;
    dg.Xuat();
    float z;
    cout<<"Nhap z(phong to hoac thu nho): ";
    do
    {
        cin>>z;
         if(z<=0)cout<<"z khong hop le. Vui long nhap lai!";

    }while(z<=0);
    if(z>1)
    {
        dg.PhongToHoacThuNho(z);
        cout<<"Toa do da giac sau khi phong to la: "<<endl;
        dg.Xuat();
    }
    else
    {
        dg.PhongToHoacThuNho(z);
        cout<<"Toa do da giac sau khi thu nho la: "<<endl;
        dg.Xuat();
    }



    return 0;
}
