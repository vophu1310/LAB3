#ifndef CDIEM_H
#define CDIEM_H


class cDiem
{
    private:
        float x, y;
    public:
        void Nhap();
        void Xuat();
        cDiem();
        ~cDiem();
        float TinhKhoangCach(cDiem kc);
        float GetX();
        float GetY();
        void TinhTien(float dx, float dy);
        void Quay(float goc);
        void PhongToHoacThuNho(float k);
};

#endif // CDIEM_H
