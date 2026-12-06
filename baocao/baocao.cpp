#include "baocao.h"
#include <fstream>
#include <iomanip>
#include <iostream>

// In cac muc con cua nhom maCha theo thu tu cay (cap 1 = ngay duoi goc).
void BaoCao::duyet(const std::string& maCha, int cap, std::ostream& os) const {
    if (cap > 100) throw LoiNghiepVu("Cay cong viec qua sau, dung bao cao.");
    const std::vector<DuAn::Muc>& ds = duAn.danhSachMuc();
    for (std::size_t i = 0; i < ds.size(); i++) {
        if (ds[i].maCha != maCha) continue;
        CongViec* cv = ds[i].cv;
        const bool nhom = cv->laNhom();
        std::string ten = std::string(static_cast<std::size_t>((cap - 1) * 2), ' ') +
                          (nhom ? "[" + cv->layTenCV() + "]" : cv->layTenCV());
        std::string nguoi = "-";
        const NhanSu* ns = duAn.layNguoiPhuTrach(cv->layMaCV());
        if (!nhom && ns != nullptr) nguoi = ns->getHoTen();
        os << "| " << std::left << std::setw(8) << cv->layMaCV()
           << "| " << std::setw(28) << ten
           << "| " << std::right << std::setw(6) << cv->soNgay()
           << " | " << std::setw(14) << std::fixed << std::setprecision(0) << cv->chiPhi()
           << " | " << std::setw(7) << std::setprecision(1) << cv->tienDo()
           << " | " << std::left << std::setw(18) << nguoi << "|\n";
        if (nhom) duyet(cv->layMaCV(), cap + 1, os);
    }
}

BaoCao::ThongKe BaoCao::tinhThongKe() const {
    ThongKe tk;
    const std::vector<DuAn::Muc>& ds = duAn.danhSachMuc();
    for (std::size_t i = 0; i < ds.size(); i++) {
        CongViec* cv = ds[i].cv;
        if (cv->laNhom()) { tk.soNhom++; continue; }
        tk.soCongViecDon++;
        if (duAn.layNguoiPhuTrach(cv->layMaCV()) == nullptr) tk.soChuaPhanCong++;
        if (cv->tienDo() >= 100.0) tk.soHoanThanh++;
    }
    // Tong hop lay tu nhom goc qua ham ao: khong can biet loai cua tung cong viec con.
    CongViec* goc = duAn.layGoc();
    tk.tongNgay = goc->soNgay();
    tk.tongChiPhi = goc->chiPhi();
    tk.tienDoChung = tk.tongNgay > 0 ? goc->tienDo() : 0.0;   // ca bien: tong ngay = 0
    return tk;
}

void BaoCao::in(std::ostream& os) const {
    const std::string vach = "+---------+-----------------------------+--------+----------------+---------+-------------------+\n";
    os << "\n=========== BAO CAO DU AN: " << duAn.layTen() << " ===========\n";
    if (duAn.rong()) {
        os << "Du an chua co cong viec nao.\n";
        return;
    }
    os << vach
       << "| Ma      | Ten cong viec               | Ngay   | Chi phi (VND)  | Tien do | Nhan su           |\n"
       << vach;
    duyet(DuAn::maGoc(), 1, os);
    os << vach;

    ThongKe tk = tinhThongKe();
    os << std::fixed;
    os << "Tong so cong viec don : " << tk.soCongViecDon << " (hoan thanh: " << tk.soHoanThanh
       << ", chua phan cong: " << tk.soChuaPhanCong << ")\n";
    os << "So nhom cong viec     : " << tk.soNhom << "\n";
    os << "Tong thoi gian        : " << tk.tongNgay << " ngay\n";
    os << "Tong chi phi          : " << std::setprecision(0) << tk.tongChiPhi << " VND\n";
    os << "Tien do toan du an    : " << std::setprecision(1) << tk.tienDoChung << " %\n";
}

bool BaoCao::xuatFile(const std::string& tenFile) const {
    std::ofstream f(tenFile.c_str());
    if (!f) return false;
    in(f);
    f.flush();
    return static_cast<bool>(f);
}
