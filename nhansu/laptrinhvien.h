#ifndef LAPTRINHVIEN_H
#define LAPTRINHVIEN_H

#include "nhansu.h"

class LapTrinhVien : public NhanSu {
public:
    LapTrinhVien(string ma, string ten, double donGia);

    void hienThi() const override;
};

#endif