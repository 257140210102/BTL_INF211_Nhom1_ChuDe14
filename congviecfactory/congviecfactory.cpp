#include "congviecfactory.h"

// Tao cong viec don
unique_ptr<CongViec> CongViecFactory::taoCongViecDon(
    string ma, string ten, int soNgay
) {
    return unique_ptr<CongViec>(
        new CongViecDon(ma, ten, soNgay)
    );
}

// Tao cong viec lap trinh
unique_ptr<CongViec> CongViecFactory::taoCongViecLapTrinh(
    string ma, string ten, int soNgay, string ngonNgu
) {
    return unique_ptr<CongViec>(
        new CongViecLapTrinh(ma, ten, soNgay, ngonNgu)
    );
}

// Tao cong viec kiem thu
unique_ptr<CongViec> CongViecFactory::taoCongViecKiemThu(
    string ma, string ten, int soNgay,
    string ngonNgu, double phi
) {
    return unique_ptr<CongViec>(
        new CongViecKiemThu(ma, ten, soNgay, ngonNgu, phi)
    );
}

// Tao nhom cong viec
unique_ptr<NhomCongViec> CongViecFactory::taoNhomCongViec(
    string ma, string ten
) {
    return unique_ptr<NhomCongViec>(
        new NhomCongViec(ma, ten)
    );
}