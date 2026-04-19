#include "cDaThuc.h"

cDaThuc::cDaThuc()
{
    n=0;
}

cDaThuc::~cDaThuc()
{
    //dtor
}
istream& operator>>(istream& is, cDaThuc& dt)
{
    cout<<"Nhap bac cua da thuc(n>=0): ";
    is>>dt.n;
    dt.a.resize(dt.n+1);
    for(int i=dt.n; i>=0; i--)
    {
        cout<<"Nhap he so bac "<<i<<":";
        is>>dt.a[i];
    }
    return is;
}
ostream& operator<<(ostream& os, const cDaThuc& dt)
{
    os<<"P(x)=";
    for(int i=dt.n; i>0; i--)
    {
        os<<dt.a[i]<<"x^"<<i<<" + ";
    }
    os<<dt.a[0]<<endl;

    return os;
}
double cDaThuc::operator()(double x)
{
    double tong=0;
    for(int i=n; i>=0; i--)
    {
        tong+=a[i]*pow(x,i);
    }
    return tong;
}
int cDaThuc::BacLonHon(const cDaThuc& dt)
{
    if(n>dt.n) return n;
    else return dt.n;
}
cDaThuc cDaThuc::operator+(const cDaThuc& dt)
{
    cDaThuc temp;
    temp.n=BacLonHon(dt);
   temp.a.resize(temp.n+1,0);
    for(int i=n; i>=0; i--)
    {
        temp.a[i]+=a[i];
    }
    for(int i=dt.n; i>=0; i--)
    {
        temp.a[i]+=dt.a[i];
    }
    temp.RutGon();
    return temp;

}
cDaThuc cDaThuc::operator-(const cDaThuc& dt)
{
    cDaThuc temp;
    temp.n=BacLonHon(dt);
   temp.a.resize(temp.n+1,0);
    for(int i=n; i>=0; i--)
    {
        temp.a[i]+=a[i];
    }
    for(int i=dt.n; i>=0; i--)
    {
        temp.a[i]-=dt.a[i];
    }
    temp.RutGon();
    return temp;

}
void cDaThuc::RutGon()
{
    while(n==0)
    {
        n--;
    }
}




