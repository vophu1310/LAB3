#include <bits/stdc++.h>
#include "cArray.h"
using namespace std;

int main()
{
    cArray a;
    a.Nhap();
    a.Xuat();
    int k;
    cout<<"Nhap gia tri k can tim: ";
    cin>>k;
    int cnt=a.Dem(k);
    cout<<"So lan xuat hien cua k trong mang la: "<<cnt<<" lan"<<endl;
    bool ok=a.TangDan();
    {
        if(ok) cout<<"Mang nay la mang tang dan"<<endl;
        else cout<<"Mang nay khong phai la mang tang dan"<<endl;
    }
    a.PhanTuLeNhoNhat();
    a.SoNguyenToLonNhat();
    a.SapXepTangDan1();
    a.SapXepGiamDan1();


    return 0;
}
