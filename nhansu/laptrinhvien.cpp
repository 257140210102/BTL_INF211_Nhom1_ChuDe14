#include "laptrinhvien.h"

LapTrinhVien::LapTrinhVien(string ma, string ten, double donGia) : NhanSu(ma, ten, donGia) {
}

double LapTrinhVien::tinhChiPhi(int soNgay) const {
    if (soNgay < 0) return 0;
    return soNgay * getDonGiaNgay();
}