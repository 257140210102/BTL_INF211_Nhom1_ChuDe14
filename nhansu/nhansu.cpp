#include "nhansu.h"

// Ham khoi tao
NhanSu::NhanSu(string ma, string ten, double donGia) {
    maNS = ma;
    hoTen = ten;
    donGiaNgay = donGia;
}

// Ham huy
NhanSu::~NhanSu() {
}

// Lay ma nhan su
string NhanSu::getMaNS() const {
    return maNS;
}

// Lay ho ten
string NhanSu::getHoTen() const {
    return hoTen;
}

// Lay don gia ngay
double NhanSu::getDonGiaNgay() const {
    return donGiaNgay;
}

// Tinh chi phi theo so ngay lam viec
double NhanSu::tinhChiPhi(int soNgay) const {
    if (soNgay < 0) {
        return 0;
    }

    return soNgay * donGiaNgay;
}

// Hien thi thong tin nhan su
void NhanSu::hienThi() const {
    cout << "Ma nhan su: " << maNS << endl;
    cout << "Ho ten: " << hoTen << endl;
    cout << "Don gia ngay: " << donGiaNgay << endl;
}