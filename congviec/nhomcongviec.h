#ifndef NHOMCONGVIEC_H
#define NHOMCONGVIEC_H
#include <bits/stdc++.h>
#include "congviec.h"

using namespace std;

class NhomCongViec : public CongViec {
private:
    vector<unique_ptr<CongViec>> dsCongViec;

public:
    NhomCongViec(string ma, string ten);

    bool laNhom() const override;
    bool chuaCongViec(const CongViec* cv) const;
    bool themCongViec(unique_ptr<CongViec>& cv);

    int tongngay(int k);
    int soNgay() override{
        return tongngay(0);
    }
    
    double tongtiendo(int k);
    double tienDo() override{
        int h = soNgay();
        if(h == 0) return 0;
        return 1.0*tongtiendo(0)/h;
    }

    double tongchiphi(int k);
    double chiPhi() override{
        return tongchiphi(0);
    }

    void in(int cap = 0) const override;
};

#endif
