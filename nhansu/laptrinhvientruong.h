#ifndef LAPTRINHVIENTRUONG_H
#define LAPTRINHVIENTRUONG_H

#include "laptrinhvien.h"

class LapTrinhVienTruong : public LapTrinhVien {
public:
    LapTrinhVienTruong(string ma, string ten, double donGia);

    void hienThi() const override;
};

#endif