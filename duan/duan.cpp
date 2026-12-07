#include "duan.h"

// Ham khoi tao
DuAn::DuAn(string ten) : tenDuAn(ten), goc(new NhomCongViec("GOC", ten)) {}

int DuAn::viTri(string ma) const {
    for (size_t i = 0; i < dsMuc.size(); i++)
        if (dsMuc[i].cv->layMaCV() == ma) return i;
    return -1;
}

CongViec* DuAn::timTheoMa(string ma) const {
    if (ma == "GOC") return goc.get();
    int i = viTri(ma);
    if (i == -1) return nullptr;
    return dsMuc[i].cv;
}

void DuAn::themCongViec(string maCha, unique_ptr<CongViec>& cv) {
    if (!cv) throw LoiNghiepVu("Cong viec rong.");
    string ma = cv->layMaCV();
    if (ma.empty()) throw LoiNghiepVu("Ma cong viec khong duoc de trong.");
    if (ma == "GOC" || viTri(ma) != -1)
        throw LoiNghiepVu("Ma '" + ma + "' da ton tai.");

    if (maCha.empty()) maCha = "GOC";
    NhomCongViec* nhomCha = dynamic_cast<NhomCongViec*>(timTheoMa(maCha));
    if (nhomCha == nullptr)
        throw LoiNghiepVu("Khong tim thay nhom cha '" + maCha + "'.");

    CongViec* tho = cv.get();          // luu lai truoc khi unique_ptr bi chuyen di
    if (!nhomCha->themCongViec(cv))    // ham cua nhom da chan vong lap
        throw LoiNghiepVu("Khong the them '" + ma + "' vao '" + maCha + "'.");

    MucCV m;
    m.cv = tho;
    m.maCha = maCha;
    m.nguoi = nullptr;
    dsMuc.push_back(m);
}

void DuAn::capNhatTienDo(string ma, double tienDoMoi) {
    CongViec* cv = timTheoMa(ma);
    if (cv == nullptr || ma == "GOC")
        throw LoiNghiepVu("Khong tim thay cong viec '" + ma + "'.");
    if (cv->laNhom())
        throw LoiNghiepVu("'" + ma + "' la nhom: tien do nhom tu tinh tu cac cong viec con.");
    if (!isfinite(tienDoMoi) || tienDoMoi < 0 || tienDoMoi > 100)
        throw LoiNghiepVu("Tien do phai tu 0 den 100.");
    CongViecDon* don = dynamic_cast<CongViecDon*>(cv);
    don->capNhatTienDo(tienDoMoi);
}

void DuAn::phanCong(string maCV, string maNS, const vector<unique_ptr<NhanSu>>& dsNhanSu) {
    CongViec* cv = timTheoMa(maCV);
    if (cv == nullptr || maCV == "GOC")
        throw LoiNghiepVu("Khong tim thay cong viec '" + maCV + "'.");
    if (cv->laNhom())
        throw LoiNghiepVu("Khong phan cong truc tiep cho nhom '" + maCV + "'.");

    NhanSu* ns = nullptr;
    for (size_t i = 0; i < dsNhanSu.size(); i++)
        if (dsNhanSu[i]->getMaNS() == maNS) ns = dsNhanSu[i].get();
    if (ns == nullptr)
        throw LoiNghiepVu("Khong tim thay nhan su '" + maNS + "'.");

    MucCV& m = dsMuc[viTri(maCV)];
    if (m.nguoi == ns)
        throw LoiNghiepVu("Nhan su '" + maNS + "' da duoc phan cong cho cong viec nay (trung).");
    if (m.nguoi != nullptr)
        throw LoiNghiepVu("Cong viec '" + maCV + "' da co nguoi phu trach: " + m.nguoi->getHoTen() + ".");

    CongViecDon* don = dynamic_cast<CongViecDon*>(cv);
    don->phanCong(ns);
    m.nguoi = ns;
}

NhanSu* DuAn::layNguoiPhuTrach(string maCV) const {
    int i = viTri(maCV);
    if (i == -1) return nullptr;
    return dsMuc[i].nguoi;
}
