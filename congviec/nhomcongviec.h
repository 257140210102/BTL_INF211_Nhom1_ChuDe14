#ifndef NHOMCONGVIEC_H
#define NHOMCONGVIEC_H
#include <iostream>
#include <string>
#include <vector>
#include "congviec.h"

using namespace std;

class NhomCongViec : public CongViec {
private:
    vector<CongViec*> dsCongViec;

public:
    NhomCongViec(string ma, string ten);

    bool laNhom() const override;
    bool chuaCongViec(const CongViec* cv) const;
    bool themCongViec(CongViec* cv);

    int soNgay() override;
    int tongngay(int k);

    double tienDo() override;
    double tongtiendo(int k);

    double chiPhi() override;
    double tongchiphi(int k);

    void in(int cap = 0) const override;
};

#endiff
