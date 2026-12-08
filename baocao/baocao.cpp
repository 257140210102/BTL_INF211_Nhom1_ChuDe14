#include "baocao.h"

void BaoCao::inDong(DuAn& da, CongViec* cv, int cap) {
    string ten = string(cap * 2, ' ') + (cv->laNhom() ? "[Nhom] " : "") + cv->layTenCV();
    cout << "| " << left  << setw(6)  << cv->layMaCV()
         << "| " << left  << setw(38) << ten
         << "| " << right << setw(6)  << cv->soNgay()
         << " | " << right << setw(10) << fixed << setprecision(2) << cv->tienDo()
         << " | " << right << setw(14) << fixed << setprecision(2) << cv->chiPhi() << " |\n";

    if (cv->laNhom())
        for (CongViec* con : da.layCon(cv))
            inDong(da, con, cap + 1);
}

void BaoCao::inBaoCao(DuAn& da) {
    NhomCongViec* goc = da.getGoc();
    string duongKe = "+-------+---------------------------------------+--------+------------+----------------+";

    cout << "\n==================== BAO CAO DU AN: " << da.getTen() << " ====================\n";
    cout << duongKe << "\n";
    cout << "| " << left  << setw(6)  << "Ma"
         << "| " << left  << setw(38) << "Cong viec"
         << "| " << right << setw(6)  << "Ngay"
         << " | " << right << setw(10) << "Tien do(%)"
         << " | " << right << setw(14) << "Chi phi" << " |\n";
    cout << duongKe << "\n";

    inDong(da, goc, 0);

    cout << duongKe << "\n";
    cout << "Tong so ngay     : " << goc->soNgay() << "\n";
    cout << "Tien do chung    : " << fixed << setprecision(2) << goc->tienDo() << "%\n";
    cout << "Tong chi phi     : " << fixed << setprecision(2) << goc->chiPhi() << "\n";
    cout << "Trang thai       : "
         << (goc->soNgay() == 0 ? "Chua co cong viec"
             : goc->tienDo() >= 100 ? "Hoan thanh" : "Dang thuc hien") << "\n";
    if (da.soChoXep() > 0)
        cout << "Luu y: con " << da.soChoXep()
             << " cong viec/nhom chua xep vao nhom (khong tinh vao bao cao).\n";
}