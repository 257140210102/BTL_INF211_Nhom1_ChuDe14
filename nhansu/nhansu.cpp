#include "nhansu.h"

NhanSu::NhanSu(string ma, string ten, double donGia) {
    maNS = ma;
    hoTen = ten;
    donGiaNgay = donGia;
}

NhanSu::~NhanSu() {
}

string NhanSu::getMaNS() const {
    return maNS;
}

string NhanSu::getHoTen() const {
    return hoTen;
}

double NhanSu::getDonGiaNgay() const {
    return donGiaNgay;
}