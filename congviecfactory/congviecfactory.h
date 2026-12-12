#ifndef CVF_H
#define CVF_H

#include <bits/stdc++.h>
#include "../congviec/congviec.h"
#include "../congviec/nhomcongviec.h"


using namespace std;

class CongViecFactory {
public:
    // Tao cong viec don
    static unique_ptr<CongViec> taoCongViecDon(
        string ma, string ten, int soNgay
    );

    // Tao cong viec lap trinh
    static unique_ptr<CongViec> taoCongViecLapTrinh(
        string ma, string ten, int soNgay, string ngonNgu
    );

    // Tao cong viec kiem thu
    static unique_ptr<CongViec> taoCongViecKiemThu(
        string ma, string ten, int soNgay,
        string ngonNgu, double phi
    );

    // Tao nhom cong viec
    static unique_ptr<NhomCongViec> taoNhomCongViec(
        string ma, string ten
    );
};

#endif