#include <bits/stdc++.h>
#include "cDaThuc.h";

using namespace std;

int main()
{
    cDaThuc F1,F2;
    cout<<"Nhap da thuc thu nhat: "<<endl;
    cin>>F1;
    cout<<"Nhap da thuc thu hai: "<<endl;
    cin>>F2;
    cout<<"Da thuc thu nhat: ";
    cout<<F1;
    cout<<"Da thuc thu hai: ";
    cout<<F2;
    double x;
    cout<<"Nhap gia tri x can tinh: ";
    cin>>x;
    cout<<"Gia tri cua bieu thuc 1 tai x = "<<x<<" la: P("<<x<<")="<<F1(x)<<endl;
    cout<<"Gia tri cua bieu thuc 2 tai x = "<<x<<" la: P("<<x<<")="<<F2(x)<<endl;
    cDaThuc F3=F1+F2;
    cout<<"Tong hai da thuc: "<<F3<<endl;
    cDaThuc F4=F1-F2;
    cout<<"Hieu hai da thuc: "<<F4<<endl;


    return 0;

}
