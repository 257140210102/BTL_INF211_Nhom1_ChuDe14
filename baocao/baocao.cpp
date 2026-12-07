#include "baocao.h"

// In cac muc con cua nhom maCha, thut dong theo cap (cap 1 = ngay duoi goc)
void BaoCao::inCayBang(string maCha, int cap, ostream& os) const {
    if (cap > 100) throw LoiNghiepVu("Cay cong viec qua sau.");
    const vector<MucCV>& ds = duAn.layDanhSach();
    for (size_t i = 0; i < ds.size(); i++) {
        if (ds[i].maCha != maCha) continue;
        CongViec* cv = ds[i].cv;
        string ten = string((cap - 1) * 2, ' ');
        if (cv->laNhom()) ten += "[" + cv->layTenCV() + "]";
        else ten += cv->layTenCV();
        string nguoi = "-";
        if (ds[i].nguoi != nullptr) nguoi = ds[i].nguoi->getHoTen();

        os << "| " << left << setw(8) << cv->layMaCV()
           << "| " << setw(28) << ten
           << "| " << right << setw(6) << cv->soNgay()
           << " | " << setw(14) << fixed << setprecision(0) << cv->chiPhi()
           << " | " << setw(7) << setprecision(1) << cv->tienDo()
           << " | " << left << setw(18) << nguoi << "|\n";
        if (cv->laNhom()) inCayBang(cv->layMaCV(), cap + 1, os);
    }
}

void BaoCao::in(ostream& os) const {
    os << "\n=========== BAO CAO DU AN: " << duAn.layTen() << " ===========\n";
    if (duAn.rong()) {
        os << "Du an chua co cong viec nao.\n";
        return;
    }
    string vach = "+---------+-----------------------------+--------+----------------+---------+-------------------+\n";
    os << vach
       << "| Ma      | Ten cong viec               | Ngay   | Chi phi (VND)  | Tien do | Nhan su           |\n"
       << vach;
    inCayBang("GOC", 1, os);
    os << vach;

    // Dem so luong
    int soDon = 0, soNhom = 0, chuaPhanCong = 0, hoanThanh = 0;
    const vector<MucCV>& ds = duAn.layDanhSach();
    for (size_t i = 0; i < ds.size(); i++) {
        if (ds[i].cv->laNhom()) { soNhom++; continue; }
        soDon++;
        if (ds[i].nguoi == nullptr) chuaPhanCong++;
        if (ds[i].cv->tienDo() >= 100) hoanThanh++;
    }
    // Tong hop: goi ham ao tren nhom goc, khong can biet tung loai cong viec con
    CongViec* goc = duAn.layGoc();
    int tongNgay = goc->soNgay();
    double tienDoChung = 0;
    if (tongNgay > 0) tienDoChung = goc->tienDo();   // tranh chia cho 0

    os << fixed;
    os << "Tong so cong viec don : " << soDon << " (hoan thanh: " << hoanThanh
       << ", chua phan cong: " << chuaPhanCong << ")\n";
    os << "So nhom cong viec     : " << soNhom << "\n";
    os << "Tong thoi gian        : " << tongNgay << " ngay\n";
    os << "Tong chi phi          : " << setprecision(0) << goc->chiPhi() << " VND\n";
    os << "Tien do toan du an    : " << setprecision(1) << tienDoChung << " %\n";
}

bool BaoCao::xuatFile(string tenFile) const {
    ofstream f(tenFile.c_str());
    if (!f) return false;
    in(f);
    return f.good();
}
