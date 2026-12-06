#include "laptrinhvientruong.h"

LapTrinhVienTruong::LapTrinhVienTruong(string ma,string ten,double donGia, double phuCap) : LapTrinhVien(ma, ten, donGia) {
    this->phuCap = phuCap;
}

double LapTrinhVienTruong::tinhChiPhi(int soNgay) const {
    if (soNgay < 0) return 0;
    double chiPhiCoBan = LapTrinhVien::tinhChiPhi(soNgay);
    return chiPhiCoBan * (1 + phuCap / 100.0);
}