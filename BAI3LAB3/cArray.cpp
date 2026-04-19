#include "cArray.h"

cArray::cArray()
{
    n=0;// Khởi tạo n=0 để n không nhận giá trị rác
}
void cArray::Nhap()
{
    do
    {
        cout<<"Nhap so phan tu trong mang(n>0): ";
        cin>>n;
        if(n<=0) cout<<"Khong hop le. Vui long nhap lai!";
    }while(n<=0);
    dsSoNguyen.resize(n);
    cout<<"Nhap cac phan tu trong mang: ";
    for(int i=0; i<n; i++)
    {
        cin>>dsSoNguyen[i];
    }
    cout<<"Mang ban vua nhap gom "<<n<<" phan tu: ";

}
void cArray::Xuat()
{
    for(int i=0; i<n; i++)
    {
        cout<<dsSoNguyen[i]<<" ";
    }
    cout<<endl;

}
int cArray::Dem(int k)
{
    int count=0;
    for(int i=0; i<n; i++)
    {
        if(dsSoNguyen[i]==k)
            count++;
    }
    return count;
}
bool cArray::TangDan()
{
    bool flag=true;
    for(int i=0; i<n-1; i++)
    {
        if(dsSoNguyen[i]>dsSoNguyen[i+1])
            flag=false;
    }
    return flag;
}
void cArray::PhanTuLeNhoNhat()
{
    int min=0;
    bool found=false;
    for(int i=0; i<n; i++)
    {
        if(dsSoNguyen[i]%2!=0)
        {
            if(!found || dsSoNguyen[i]<min)
            {
                found=true;
                min=dsSoNguyen[i];
            }
        }
    }
    cout<<"Phan tu le nho nhat trong mang la: "<<min<<endl;
    if(!found) cout<<"Mang khong co phan tu le.";
}
bool cArray::sont(int n)
{
    if(n<2) return false;
    for(int i=2; i<=sqrt(n); i++)
    {
        if(n%i==0)
            return false;
    }
    return true;
}
void cArray::SoNguyenToLonNhat()
{
    int  maxnt=0;
    bool found=false;
    for(int i=0; i<n; i++)
    {
        if(sont(dsSoNguyen[i]))
        {
            if(!found || dsSoNguyen[i]>maxnt)
            {
                found=true;
                maxnt=dsSoNguyen[i];
            }
        }
    }
    cout<<"So nguyen to lon nhat trong mang la: "<<maxnt<<endl;
    if(!found) cout<<"Mang nay khong co so nguyen to.";



}
void cArray::SapXepTangDan1()
{
    vector<int>a=dsSoNguyen;
    cout<<"Mang truoc khi duoc sap xep tang dan la: ";
    for(int i=0; i<n; i++)
    {
        cout<<a[i]<<" ";
    }
    cout<<endl;
    for(int i=0; i<n-1; i++)
    {
        int min=i;
        for(int j=i+1; j<n; j++)
        {
            if(a[j]<a[min])
            {
                min=j;
            }
        }
        swap(a[i], a[min]);
    }
    cout<<"Mang sau khi duoc sap xep tang dan bang thuat toan SelectionSort la: ";
    for(int i=0; i<n; i++)
    {
        cout<<a[i]<<" ";
    }
    cout<<endl;

}
void cArray::SapXepGiamDan1()
{
    cout<<"Mang truoc khi duoc sap xep giam dan la: ";
    for(int i=0; i<n; i++)
    {
        cout<<dsSoNguyen[i]<<" ";
    }
    cout<<endl;
    for(int i=0; i<n-1; i++)
    {
        int max=i;
        for(int j=i+1; j<n; j++)
        {
            if(dsSoNguyen[j]>dsSoNguyen[max])
            {
                max=j;
            }
        }
        swap(dsSoNguyen[i], dsSoNguyen[max]);
    }
    cout<<"Mang sau khi duoc sap xep giam dan bang thuat toan SelectionSort la: ";
    for(int i=0; i<n; i++)
    {
        cout<<dsSoNguyen[i]<<" ";
    }

}






cArray::~cArray()
{
    //dtor
}
