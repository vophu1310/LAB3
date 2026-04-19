#include<bits/stdc++.h>
#include "cTamGiac.h"
using namespace std;

int main()
{
    cTamGiac tg;
    cout<<"Nhap tam giac ABC"<<endl;
    tg.Nhap();
    tg.Xuat();
    int loai=tg.PhanLoai();
    if(loai==2)
        cout<<"Tam giac ABC la tam giac deu"<<endl;
    else if(loai==1)
        cout<<"Tam giac ABC la tam giac can"<<endl;

    else if(loai==0)
        cout<<"Tam giac ABC la tam giac vuong"<<endl;
    else cout<<"Tam giac ABC la tam giac thuong"<<endl;
    float h=tg.TinhChuVi();
    cout<<"Chu vi tam giac ABC la: "<<h<<endl;
    float k=tg.TinhDienTich();
    cout<<"Dien tich tam giac ABC la: "<<k<<endl;
    float dx,dy;
    cout<<"Nhap khoang cach can tinh tien(dx,dy): ";
    cin>>dx>>dy;
    tg.TinhTien(dx,dy);
    cout<<"Toa do tam giac sau khi tinh tien la: "<<endl;
    tg.Xuat();
    float goc;
    cout<<"Nhap goc can quay: ";
    cin>>goc;
    tg.Quay(goc*3.1459/180);
    cout<<"Toa do tam giac sau khi quay la: "<<endl;
    tg.Xuat();
    int z;
    do{
        cout<<"Nhap z(lon hon 0): ";
        cin>>z;
    }while(z<0);
    if(z>1)
    {
        cout<<"Toa do tam giac sau khi phong to la: "<<endl;
        tg.PhongToHoacThuNho(z);
        tg.Xuat();
    }
    else
    {
        cout<<"Toa do tam giac sau khi thu nho la: "<<endl;
        tg.PhongToHoacThuNho(z);
        tg.Xuat();
    }
    return 0;
}
