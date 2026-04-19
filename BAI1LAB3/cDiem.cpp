#include<iostream>
#include "cDiem.h"
#include<cmath>
using namespace std;

cDiem::cDiem(){
    x=0;
    y=0;


}
void cDiem::Nhap()
{
    cout<<"Nhap x: ";
    cin>>x;
    cout<<"Nhap y: ";
    cin>>y;
}
void cDiem::Xuat()
{
    cout<<"("<<x<<","<<y<<")";
}
float cDiem::TinhKhoangCach(cDiem kc)
{
    float s=sqrt(pow((kc.x-x),2)+pow((kc.y-y),2));
    return s;
}
void cDiem::TinhTien(float dx, float dy)
{
    x=x+dx;
    y=y+dy;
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
