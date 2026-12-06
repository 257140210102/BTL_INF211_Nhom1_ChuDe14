#ifndef NS_H
#define NS_H

#include <bits/stdc++.h>
using namespace std;

class NhanSu {
protected:
    string maNS;
    string hoTen;
    double donGiaNgay;

public:
    NhanSu(string ma, string ten, double donGia);
    virtual ~NhanSu();

    string getMaNS() const;
    string getHoTen() const;
    virtual double getDonGiaNgay() const;
    virtual double tinhChiPhi(int soNgay) const;
    virtual void hienThi() const;
};

#endif