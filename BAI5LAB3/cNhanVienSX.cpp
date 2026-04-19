#include "cNhanVienSX.h"

cNhanVienSX::cNhanVienSX()
{
    //ctor
}

cNhanVienSX::~cNhanVienSX()
{
    //dtor
}
void cNhanVienSX::Nhap()
{
    cout<<"Nhap ma nv: ";
    cin>>MaNV;
    cin.ignore();
    cout<<"Nhap ho ten nhan vien: ";
    getline(cin,HoTen);
    cout<<"Nhap ngay sinh nhan vien: ";
    getline(cin,NgaySinh);
    cout<<"Nhap so san pham cua nhan vien: ";
    cin>>SoSanPham;
    cout<<"Nhap don gia cua san pham: ";
    cin>>DonGia;
    cin.ignore();
}
void cNhanVienSX::Xuat()
{
    cout<<"Ma Nv: "<<MaNV<<endl;
    cout<<"Ho Ten: "<<HoTen<<endl;
    cout<<"Ngay Sinh: "<<NgaySinh<<endl;
    cout<<"So San Pham: "<<SoSanPham<<endl;
    cout<<"Don Gia: "<<DonGia<<endl;
}
long long cNhanVienSX::TinhLuong()
{
    return (long long)SoSanPham*DonGia;
}
bool cNhanVienSX::KiemTraTuoiLonHon(cNhanVienSX khac)
{
    string s=NgaySinh;
    int n1=(s[6]-'0')*1000+(s[7]-'0')*100+(s[8]-'0')*10+(s[9]-'0');
    int t1=(s[3]-'0')*10 + (s[4]-'0');
    int ng1=(s[0]-'0')*10 + (s[1]-'0');

    string s2=khac.get_NgaySinh();
    int n2=(s2[6]-'0')*1000+(s2[7]-'0')*100+(s2[8]-'0')*10+(s2[9]-'0');
    int t2=(s2[3]-'0')*10 + (s2[4]-'0');
    int ng2=(s2[0]-'0')*10 + (s2[1]-'0');

    if(n1<n2) return true;
    else if(n1>n2) return false;
    else
    {
        if(t1<t2) return true;
        else if(t1>t2) return false;
        else
        {
            if(ng1<ng2) return true;
            else return false;
        }

    }
}





