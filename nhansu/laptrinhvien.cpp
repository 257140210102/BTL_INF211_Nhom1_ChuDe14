#include "laptrinhvien.h"

// Ham khoi tao
LapTrinhVien::LapTrinhVien(string ma, string ten, double donGia)
    : NhanSu(ma, ten, donGia) {
}

// Hien thi thong tin lap trinh vien
void LapTrinhVien::hienThi() const {
    cout << "Loai nhan su: Lap trinh vien" << endl;
    NhanSu::hienThi();
}