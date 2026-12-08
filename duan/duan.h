#ifndef DUAN_H
#define DUAN_H
#include <bits/stdc++.h>
#include "../congviec/congviec.h"
#include "../congviec/nhomcongviec.h"
#include "../congviecfactory/congviecfactory.h"
#include "../nhansu/nhansu.h"
#include "../kiemtradulieu/kiemtradulieu.h"
using namespace std;

extern vector<unique_ptr<NhanSu>> dsNhanSu;   // dinh nghia trong main.cpp

class DuAn {
private:
    string ma, ten;
    unique_ptr<NhomCongViec> goc;                 // nhom goc cua du an
    vector<unique_ptr<CongViec>> dsCho;           // da tao nhung chua xep vao nhom

    vector<CongViec*> tatCa;                      // moi cong viec/nhom (khong so huu)
    vector<pair<CongViec*, CongViec*>> quanHe;    // (nhom, con truc tiep)

    CongViec* timCongViec(const string& m);
    NhanSu* timNhanSu(const string& m) const;

public:
    DuAn(string ma, string ten);

    void taoCongViec();      // lua chon 1
    void themVaoNhom();      // lua chon 2
    void phanCongNhanSu();   // lua chon 3
    void capNhatTienDo();    // lua chon 4
    void inCay();            // lua chon 5

    vector<CongViec*> layCon(const CongViec* nhom) const;
    NhomCongViec* getGoc() { return goc.get(); }
    string getMa() const { return ma; }
    string getTen() const { return ten; }
    size_t soChoXep() const { return dsCho.size(); }
};

#endif