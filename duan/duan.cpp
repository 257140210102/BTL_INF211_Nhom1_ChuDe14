#include "duan.h"

DuAn::DuAn(string ma, string ten) : ma(ma), ten(ten) {
    goc = CongViecFactory::taoNhomCongViec(ma, ten);
    tatCa.push_back(goc.get());
}

CongViec* DuAn::timCongViec(const string& m) {
    for (CongViec* cv : tatCa)
        if (cv->layMaCV() == m) return cv;
    return nullptr;
}

NhanSu* DuAn::timNhanSu(const string& m) const {
    for (const auto& ns : dsNhanSu)
        if (ns->getMaNS() == m) return ns.get();
    return nullptr;
}

vector<CongViec*> DuAn::layCon(const CongViec* nhom) const {
    vector<CongViec*> kq;
    for (const auto& p : quanHe)
        if (p.first == nhom) kq.push_back(p.second);
    return kq;
}

// ---------- 1. Tao nhom / cong viec ----------
void DuAn::taoCongViec() {
    cout << "\n--- TAO NHOM / CONG VIEC ---\n";
    cout << "1. Nhom cong viec\n";
    cout << "2. Cong viec don\n";
    cout << "3. Cong viec lap trinh\n";
    cout << "4. Cong viec kiem thu\n";
    cout << "0. Quay lai\n";
    int loai = nhapSoNguyen("Chon loai: ", 0, 4);
    if (loai == 0) return;

    string m = nhapChuoi("Nhap ma: ");
    if (timCongViec(m)) {
        cout << "LOI: Ma \"" << m << "\" da ton tai. Khong the tao cong viec/nhom.\n";
        return;
    }
    string t = nhapChuoi("Nhap ten: ");

    unique_ptr<CongViec> cv;
    if (loai == 1) {
        cv = CongViecFactory::taoNhomCongViec(m, t);
    } else {
        int soNgay = nhapSoNguyen("Nhap so ngay (1 - 1000): ", 1, 1000);
        if (loai == 2) {
            cv = CongViecFactory::taoCongViecDon(m, t, soNgay);
        } else {
            string nn = nhapChuoi("Nhap ngon ngu: ");
            if (loai == 3) {
                cv = CongViecFactory::taoCongViecLapTrinh(m, t, soNgay, nn);
            } else {
                double phi = nhapSoThuc("Nhap phi ngay (>= 0): ", 0, 1e9);
                cv = CongViecFactory::taoCongViecKiemThu(m, t, soNgay, nn, phi);
            }
        }
    }
    tatCa.push_back(cv.get());     // ghi nho truoc khi move
    dsCho.push_back(move(cv));
    cout << "Da tao thanh cong. Hay dung chuc nang 2 de them vao nhom.\n";
}

// ---------- 2. Them cong viec vao nhom ----------
void DuAn::themVaoNhom() {
    cout << "\n--- THEM CONG VIEC VAO NHOM ---\n";
    if (dsCho.empty()) {
        cout << "LOI: Khong co cong viec/nhom nao dang cho xep. Hay tao o chuc nang 1.\n";
        return;
    }
    cout << "Danh sach dang cho xep:\n";
    for (size_t i = 0; i < dsCho.size(); i++)
        cout << "  " << i + 1 << ". [" << dsCho[i]->layMaCV() << "] "
             << dsCho[i]->layTenCV() << (dsCho[i]->laNhom() ? " (Nhom)" : "") << "\n";

    int idx = nhapSoNguyen("Chon so thu tu (0 de quay lai): ", 0, (int)dsCho.size());
    if (idx == 0) return;
    idx--;

    string maNhom = nhapChuoi("Nhap ma nhom dich (ma goc du an la " + ma + "): ");
    CongViec* tim = timCongViec(maNhom);
    if (!tim) {
        cout << "LOI: Khong tim thay ma \"" << maNhom << "\".\n";
        return;
    }
    NhomCongViec* nhom = dynamic_cast<NhomCongViec*>(tim);
    if (!nhom) {
        cout << "LOI: \"" << maNhom << "\" la cong viec don, khong phai nhom.\n";
        return;
    }

    CongViec* p = dsCho[idx].get();               // luu truoc khi move
    if (nhom->themCongViec(dsCho[idx])) {
        quanHe.push_back(make_pair((CongViec*)nhom, p));
        dsCho.erase(dsCho.begin() + idx);
        cout << "Them vao nhom thanh cong.\n";
    } else {
        cout << "LOI: Khong the them (nhom tu chua chinh no hoac tao vong lap).\n";
    }
}

// ---------- 3. Phan cong nhan su ----------
void DuAn::phanCongNhanSu() {
    cout << "\n--- PHAN CONG NHAN SU ---\n";
    string maCV = nhapChuoi("Nhap ma cong viec: ");
    CongViec* tim = timCongViec(maCV);
    if (!tim) {
        cout << "LOI: Khong tim thay cong viec co ma \"" << maCV << "\".\n";
        return;
    }
    CongViecDon* cv = dynamic_cast<CongViecDon*>(tim);
    if (!cv) {
        cout << "LOI: \"" << maCV << "\" la nhom, chi phan cong cho cong viec don.\n";
        return;
    }

    cout << "Danh sach nhan su:\n";
    for (const auto& ns : dsNhanSu)
        cout << "  [" << ns->getMaNS() << "] " << ns->getHoTen()
             << " - don gia: " << ns->getDonGiaNgay() << "/ngay\n";

    string maNS = nhapChuoi("Nhap ma nhan su: ");
    NhanSu* ns = timNhanSu(maNS);
    if (!ns) {
        cout << "LOI: Khong tim thay nhan su co ma \"" << maNS << "\".\n";
        return;
    }
    cv->phanCong(ns);
    cout << "Da phan cong " << ns->getHoTen() << " cho cong viec " << cv->layTenCV() << ".\n";
}

// ---------- 4. Cap nhat tien do ----------
void DuAn::capNhatTienDo() {
    cout << "\n--- CAP NHAT TIEN DO ---\n";
    string maCV = nhapChuoi("Nhap ma cong viec: ");
    CongViec* tim = timCongViec(maCV);
    if (!tim) {
        cout << "LOI: Khong tim thay cong viec co ma \"" << maCV << "\".\n";
        return;
    }
    CongViecDon* cv = dynamic_cast<CongViecDon*>(tim);
    if (!cv) {
        cout << "LOI: \"" << maCV << "\" la nhom, tien do nhom duoc tinh tu cong viec con.\n";
        return;
    }

    // Cong viec kiem thu: tien do tinh theo so loi
    CongViecKiemThu* kt = dynamic_cast<CongViecKiemThu*>(cv);
    if (kt) {
        cout << "Day la cong viec kiem thu (tien do = loi da sua / tong loi).\n";
        cout << "1. Ghi nhan loi moi\n";
        cout << "2. Danh dau da sua loi\n";
        cout << "0. Quay lai\n";
        int c = nhapSoNguyen("Chon: ", 0, 2);
        if (c == 0) return;
        int n = nhapSoNguyen("Nhap so loi (1 - 100000): ", 1, 100000);
        if (c == 1) {
            kt->ghiNhanLoi(n);
            cout << "Da ghi nhan loi.\n";
        } else if (kt->suaLoi(n)) {
            cout << "Da cap nhat loi da sua.\n";
        } else {
            cout << "LOI: So loi sua vuot qua so loi dang mo.\n";
            return;
        }
        cout << "Tien do hien tai: " << fixed << setprecision(2) << kt->tienDo() << "%\n";
        return;
    }

    double v = nhapSoThuc("Nhap tien do moi (0 - 100): ", 0, 100);
    cv->capNhatTienDo(v);
    cout << "Cap nhat tien do thanh cong.\n";
}

// ---------- 5. In cay cong viec ----------
void DuAn::inCay() {
    cout << "\n--- CAY CONG VIEC DU AN ---\n";
    goc->in(0);
    if (!dsCho.empty()) {
        cout << "\nChua xep vao nhom:\n";
        for (const auto& cv : dsCho)
            cv->in(1);
    }
}