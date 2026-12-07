#ifndef DUAN_H
#define DUAN_H
#include <bits/stdc++.h>
#include "../congviec/congviec.h"
#include "../congviec/nhomcongviec.h"
#include "../nhansu/nhansu.h"
using namespace std;

// Loi nghiep vu: nguoi dung nhap sai du lieu (khong phai loi lap trinh)
class LoiNghiepVu : public runtime_error {
public:
    LoiNghiepVu(string noiDung) : runtime_error(noiDung) {}
};

// Mot cong viec (hoac nhom) da them vao du an
struct MucCV {
    CongViec* cv;      // con tro toi cong viec
    string maCha;      // ma nhom chua no
    NhanSu* nguoi;     // nguoi phu trach (nullptr neu chua phan cong)
};

class DuAn {
private:
    string tenDuAn;
    unique_ptr<NhomCongViec> goc;   // nhom goc, DuAn giu duy nhat
    vector<MucCV> dsMuc;            // danh sach tat ca cong viec/nhom

    int viTri(string ma) const;     // vi tri trong dsMuc, -1 neu khong co
public:
    DuAn(string ten = "Du an moi");

    string layTen() const { return tenDuAn; }
    bool rong() const { return dsMuc.empty(); }
    CongViec* layGoc() const { return goc.get(); }
    const vector<MucCV>& layDanhSach() const { return dsMuc; }

    // Them cong viec vao nhom maCha ("" = nhom goc). Sai thi nem LoiNghiepVu
    void themCongViec(string maCha, unique_ptr<CongViec>& cv);
    CongViec* timTheoMa(string ma) const;
    // Menu 4: tien do phai trong [0, 100], chi cong viec don moi duoc nhap
    void capNhatTienDo(string ma, double tienDoMoi);
    // Menu 3: moi cong viec don chi co 1 nguoi phu trach
    void phanCong(string maCV, string maNS, const vector<unique_ptr<NhanSu>>& dsNhanSu);
    NhanSu* layNguoiPhuTrach(string maCV) const;
    // Menu 5
    void inCay() const { goc->in(0); }
};

#endif
