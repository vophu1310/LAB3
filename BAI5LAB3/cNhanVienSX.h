#include<bits/stdc++.h>
using namespace std;


class cNhanVienSX
{
private:
    string MaNV;
    string HoTen;
    string NgaySinh;
    int SoSanPham;
    int DonGia;


public:
    cNhanVienSX();
    ~cNhanVienSX();
    void Nhap();
    void Xuat();
    long long TinhLuong();//vi DonGia va Sp la thuoc tinh cua lop nen khong can truyen tham so vao
    bool KiemTraTuoiLonHon(cNhanVienSX a);
    string get_NgaySinh(){return NgaySinh;}
    long long get_Luong(){return TinhLuong();}
    int get_SoSanPham(){return SoSanPham;}
    string get_HoTen(){return HoTen;}
    int get_DonGia(){return DonGia;}
    void set_MaNV(string ma){MaNV=ma;}
    void set_HoTen(string ten){HoTen=ten;}
    void set_NgaySinh(string ns){NgaySinh=ns;}
    void set_SoSanPham(long long sp){SoSanPham=sp;}



};






