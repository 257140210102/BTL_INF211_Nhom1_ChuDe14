#include "duan.h"
#include <cmath>

DuAn::DuAn(const std::string& ten)
    : tenDuAn(ten), goc(new NhomCongViec(maGoc(), ten)) {}

CongViec* DuAn::timTheoMa(const std::string& ma) const {
    if (ma == maGoc()) return goc.get();
    std::map<std::string, CongViec*>::const_iterator it = bangTra.find(ma);
    return it == bangTra.end() ? nullptr : it->second;
}

void DuAn::themCongViec(const std::string& maCha, std::unique_ptr<CongViec>& cv) {
    if (!cv) throw LoiNghiepVu("Cong viec rong, khong the them.");
    const std::string ma = cv->layMaCV();
    if (ma.empty()) throw LoiNghiepVu("Ma cong viec khong duoc de trong.");
    if (ma == maGoc() || bangTra.count(ma) > 0)
        throw LoiNghiepVu("Ma '" + ma + "' da ton tai trong du an.");

    const std::string cha = maCha.empty() ? maGoc() : maCha;
    CongViec* chaCV = timTheoMa(cha);
    if (chaCV == nullptr) throw LoiNghiepVu("Khong tim thay nhom cha co ma '" + cha + "'.");
    NhomCongViec* nhom = dynamic_cast<NhomCongViec*>(chaCV);
    if (nhom == nullptr) throw LoiNghiepVu("'" + cha + "' la cong viec don, khong the chua cong viec khac.");

    CongViec* tho = cv.get();                 // luu truoc khi unique_ptr bi chuyen di
    if (!nhom->themCongViec(cv))
        throw LoiNghiepVu("Khong the them '" + ma + "' vao '" + cha + "' (tao vong lap).");

    Muc m;
    m.cv = tho;
    m.maCha = cha;
    dsMuc.push_back(m);
    bangTra[ma] = tho;
}

void DuAn::capNhatTienDo(const std::string& ma, double tienDoMoi) {
    CongViec* cv = timTheoMa(ma);
    if (cv == nullptr || ma == maGoc())
        throw LoiNghiepVu("Khong tim thay cong viec co ma '" + ma + "'.");
    if (cv->laNhom())
        throw LoiNghiepVu("'" + ma + "' la nhom cong viec: tien do nhom tu dong tinh tu cac cong viec con.");
    CongViecDon* don = dynamic_cast<CongViecDon*>(cv);
    if (don == nullptr)
        throw LoiNghiepVu("'" + ma + "' khong phai cong viec don.");
    if (!std::isfinite(tienDoMoi) || tienDoMoi < 0.0 || tienDoMoi > 100.0)
        throw LoiNghiepVu("Tien do phai nam trong khoang 0 den 100 (%).");
    don->capNhatTienDo(tienDoMoi);
}

void DuAn::phanCong(const std::string& maCongViec, const std::string& maNhanSu,
                    const std::vector<std::unique_ptr<NhanSu>>& dsNhanSu) {
    CongViec* cv = timTheoMa(maCongViec);
    if (cv == nullptr || maCongViec == maGoc())
        throw LoiNghiepVu("Khong tim thay cong viec co ma '" + maCongViec + "'.");
    if (cv->laNhom())
        throw LoiNghiepVu("Khong the phan cong truc tiep cho nhom '" + maCongViec + "'. Hay chon cong viec don ben trong.");
    CongViecDon* don = dynamic_cast<CongViecDon*>(cv);
    if (don == nullptr)
        throw LoiNghiepVu("'" + maCongViec + "' khong phai cong viec don.");

    NhanSu* tim = nullptr;
    for (std::size_t i = 0; i < dsNhanSu.size(); i++)
        if (dsNhanSu[i]->getMaNS() == maNhanSu) { tim = dsNhanSu[i].get(); break; }
    if (tim == nullptr)
        throw LoiNghiepVu("Khong tim thay nhan su co ma '" + maNhanSu + "'.");

    std::map<std::string, NhanSu*>::const_iterator it = nguoiPhuTrach.find(maCongViec);
    if (it != nguoiPhuTrach.end()) {
        if (it->second == tim)
            throw LoiNghiepVu("Nhan su '" + maNhanSu + "' da duoc phan cong cho cong viec nay (trung).");
        throw LoiNghiepVu("Cong viec '" + maCongViec + "' da co nguoi phu trach: " + it->second->getHoTen() + ".");
    }
    don->phanCong(tim);
    nguoiPhuTrach[maCongViec] = tim;
}

const NhanSu* DuAn::layNguoiPhuTrach(const std::string& maCongViec) const {
    std::map<std::string, NhanSu*>::const_iterator it = nguoiPhuTrach.find(maCongViec);
    return it == nguoiPhuTrach.end() ? nullptr : it->second;
}
