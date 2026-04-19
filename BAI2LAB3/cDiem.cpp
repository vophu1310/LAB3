#include "cDiem.h"
#include <bits/stdc++.h>
using namespace std;

cDiem::cDiem()
{
    x=0;
    y=0;
}
void cDiem::Nhap()
{
    cout<<"Nhap toa do x: ";
    cin>>x;
    cout<<"Nhap toa do y: ";
    cin>>y;

}
void cDiem::Xuat()
{
    cout<<"("<<x<<","<<y<<")"<<endl;
}
float cDiem::TinhKhoangCach(cDiem kc)
{
    float s=sqrt(pow((kc.x-x),2)+pow((kc.y-y),2));
    return s;
}
float cDiem::GetX()
{
    return x;
}
float cDiem::GetY()
{
    return y;
}
void cDiem::TinhTien(float dx, float dy)
{
    x+=dx;
    y+=dy;
}
void cDiem::Quay(float goc)
{
    float x_new=x*cos(goc)-y*sin(goc);
    float y_new=x*sin(goc)+y*cos(goc);
    x=x_new;
    y=y_new;
}
void cDiem::PhongToHoacThuNho(float k)
{
    x=x*k;
    y=y*k;
}
cDiem::~cDiem()
{

}
