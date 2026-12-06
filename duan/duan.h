#ifndef DUAN_H
#define DUAN_H

#include <map>
#include <memory>
#include <stdexcept>
#include <string>
#include <vector>
#include "../congviec/congviec.h"
#include "../congviec/nhomcongviec.h"
#include "../nhansu/nhansu.h"

// Loi nghiep vu: sai du lieu nguoi dung nhap (khong phai loi lap trinh).
// main() bat loi nay, in thong bao roi quay lai menu.
class LoiNghiepVu : public std::runtime_error {
public:
    explicit LoiNghiepVu(const std::string& noiDung) : std::runtime_error(noiDung) {}
};

// Lop quan ly du an: so huu cay cong viec (nhom goc), ghi nho vi tri tung cong viec
// va nguoi phu trach, kiem tra nghiep vu.
class DuAn {
public:
    struct Muc {                 // 1 cong viec/nhom da them vao du an
        CongViec*   cv;          // khong so huu (nhom cha so huu qua unique_ptr)
        std::string maCha;       // ma nhom chua no ("GOC" neu nam o goc)
    };
    static std::string maGoc() { return "GOC"; }

private:
    std::string tenDuAn;
    std::unique_ptr<NhomCongViec> goc;               // DuAn so huu duy nhat cay cong viec
    std::vector<Muc> dsMuc;                          // theo thu tu them vao
    std::map<std::string, CongViec*> bangTra;        // ma -> cong viec (tim nhanh)
    std::map<std::string, NhanSu*> nguoiPhuTrach;    // ma cong viec don -> nhan su

public:
    explicit DuAn(const std::string& ten = "Du an moi");

    // Khong sao chep duoc (so huu unique_ptr)
    DuAn(const DuAn&) = delete;
    DuAn& operator=(const DuAn&) = delete;

    const std::string& layTen() const { return tenDuAn; }
    bool rong() const { return dsMuc.empty(); }
    CongViec* layGoc() const { return goc.get(); }
    const std::vector<Muc>& danhSachMuc() const { return dsMuc; }

    // Them cong viec/nhom vao nhom co ma maCha ("" hoac "GOC" = nhom goc).
    // Nem LoiNghiepVu: trung ma, khong thay nhom cha, cha khong phai nhom, tao vong lap.
    void themCongViec(const std::string& maCha, std::unique_ptr<CongViec>& cv);

    // Tim theo ma trong toan du an; khong thay -> nullptr.
    CongViec* timTheoMa(const std::string& ma) const;

    // Menu 4: cap nhat tien do cong viec don. Nem LoiNghiepVu neu khong thay ma,
    // ma la NHOM (tien do nhom tu tinh), hoac tien do khong phai so trong [0, 100].
    void capNhatTienDo(const std::string& ma, double tienDoMoi);

    // Phan cong nhan su cho cong viec don. Nem LoiNghiepVu neu khong thay cong viec/nhan su,
    // la nhom, hoac cong viec da co nguoi phu trach (trung hoac nguoi khac).
    void phanCong(const std::string& maCongViec, const std::string& maNhanSu,
                  const std::vector<std::unique_ptr<NhanSu>>& dsNhanSu);

    // Nguoi phu trach cong viec don; nullptr neu chua phan cong.
    const NhanSu* layNguoiPhuTrach(const std::string& maCongViec) const;

    void inCay() const { goc->in(0); }               // menu 5
};

#endif
