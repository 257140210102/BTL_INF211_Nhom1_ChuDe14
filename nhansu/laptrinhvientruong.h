#ifndef LAPTRINHVIENTRUONG_H
#define LAPTRINHVIENTRUONG_H
#include "laptrinhvien.h"

class LapTrinhVienTruong : public LapTrinhVien {
private:
    double phuCap;
public:
    LapTrinhVienTruong(
        string ma,
        string ten,
        double donGia,
        double phuCap = 10
    );
    double tinhChiPhi(int soNgay) const override;
};

#endif