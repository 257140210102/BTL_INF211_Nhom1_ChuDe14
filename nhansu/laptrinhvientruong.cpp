#include "laptrinhvientruong.h"

// Ham khoi tao
LapTrinhVienTruong::LapTrinhVienTruong(
    string ma, string ten, double donGia
) : LapTrinhVien(ma, ten, donGia) {
}

// Hien thi thong tin lap trinh vien truong
void LapTrinhVienTruong::hienThi() const {
    cout << "Loai nhan su: Lap trinh vien truong" << endl;
    NhanSu::hienThi();
}