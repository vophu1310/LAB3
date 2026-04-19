#ifndef CDATHUC_H
#define CDATHUC_H
#include<bits/stdc++.h>
using namespace std;



class cDaThuc
{
private:
    int n;
    vector<float>a;
public:
    cDaThuc();
    ~cDaThuc();
    friend istream& operator>>(istream& is, cDaThuc& dt);
    friend ostream& operator<<(ostream& os, const cDaThuc& dt);
    cDaThuc operator+(const cDaThuc& dt);
    cDaThuc operator-(const cDaThuc& dt);
    double operator()(double x);
    void RutGon();
    int BacLonHon(const cDaThuc& dt);


};

#endif // CDATHUC_H
