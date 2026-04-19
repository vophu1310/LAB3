#ifndef CARRAY_H
#define CARRAY_H
#include<bits/stdc++.h>
using namespace std;


class cArray
{

 private:
    int n;
    vector<int> dsSoNguyen;
    bool sont(int n);
 public:
     cArray();
     ~cArray();
    void Nhap();
    void Xuat();
    int Dem(int k);
    bool TangDan();
    void PhanTuLeNhoNhat();
    void SoNguyenToLonNhat();
    void SapXepTangDan1();
    void SapXepGiamDan1();



};

#endif // CARRAY_H
