#include <bits/stdc++.h>
#include "cNhanVienSX.h"

using namespace std;



int main()
{
    int n;
    vector<cNhanVienSX>a;
    cout<<"Nhap vao so nhan vien: ";
    cin>>n;
    cin.ignore();
    a.resize(n);
    for(int i=0; i<n; i++)
    {
        cout<<"\nNhap thong tin nhan vien thu "<<i+1<<":"<<endl;
        a[i].Nhap();
    }
    for(int i=0; i<n; i++)
    {
        cout<<"\nThong tin nhan vien thu "<<i+1<<":"<<endl;
        a[i].Xuat();
    }
    cout<<"\nNhan vien san xuat co luong thap nhat la: ";
    long long min=a[0].TinhLuong();
    int idx=0;
    for(int i=1; i<n; i++)
    {
        if(a[i].TinhLuong()<min)
        {
            min=a[i].TinhLuong();
            idx=i;
        }

    }
    cout<<a[idx].get_HoTen();
    long long tong=0;
    for(int i=0; i<n; i++)
    {
        tong+=a[i].TinhLuong();
    }
    cout<<"\nTong luong ma cong ty phai tra cho nhan vien la: "<<tong;
    int idx2=0;
    cNhanVienSX maxNV=a[0];
    for(int i=1; i<n; i++)
    {
        if(a[i].KiemTraTuoiLonHon(a[0]))
        {
            maxNV=a[i];
            idx2=i;
        }
    }
    cout<<"\nNhan vien co tuoi san xuat lon nhat la: "<<a[idx2].get_HoTen();
    for(int i=0; i<n-1; i++)
    {
        int min=i;
        for(int j=i+1; j<n; j++)
        {
            if(a[j].TinhLuong()<a[min].TinhLuong())
            {
                min=j;
            }
        }
        swap(a[min],a[i]);
    }
    cout<<"\nMuc luong cua nhan vien theo thu tu tang dan la: "<<endl;
    for(int i=0; i<n; i++)
    {
        cout<<i+1<<"."<<a[i].get_HoTen()<<endl;
    }











}
