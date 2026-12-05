#include "nhomcongviec.h"
// Ham khoi tao
NhomCongViec::NhomCongViec(string ma, string ten)
    : CongViec(ma, ten) {}

// Kiem tra cong viec co nam trong nhom hay khong
bool NhomCongViec::chuaCongViec(const CongViec* cv) const {
    for (auto p : dsCongViec) {
        if (p == cv)
            return true;

        NhomCongViec* nhom = dynamic_cast<NhomCongViec*>(p);

        if (nhom && nhom->chuaCongViec(cv))
            return true;
    }
    return false;
}

// Them cong viec vao nhom
bool NhomCongViec::themCongViec(CongViec* cv) {
    if (cv == nullptr || cv == this)
        return false;

    NhomCongViec* nhom = dynamic_cast<NhomCongViec*>(cv);

    if (nhom && nhom->chuaCongViec(this))
        return false;

    dsCongViec.push_back(cv);
    return true;
}

// Tinh tong so ngay
int NhomCongViec::soNgay() {
    int tong = 0;
    for (auto cv : dsCongViec)
        tong += cv->soNgay();
    return tong;
}

// Tinh tien do trung binh co trong so
double NhomCongViec::tienDo() {
    int tongNgay = soNgay();
    if (tongNgay == 0)
        return 0;

    double tong = 0;
    for (auto cv : dsCongViec)
        tong += cv->tienDo() * cv->soNgay();

    return tong / tongNgay;
}

// Tinh tong chi phi
double NhomCongViec::chiPhi() {
    double tong = 0;
    for (auto cv : dsCongViec)
        tong += cv->chiPhi();
    return tong;
}

// In nhom cong viec
void NhomCongViec::in(int cap) const {
    for (int i = 0; i < cap; i++)
        cout << "  ";

    cout << "[Nhom] " << ten << endl;

    for (auto cv : dsCongViec)
        cv->in(cap + 1);
}

