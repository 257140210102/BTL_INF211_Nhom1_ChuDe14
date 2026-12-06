#ifndef BAOCAO_H
#define BAOCAO_H

#include <iosfwd>
#include <string>
#include "../duan/duan.h"

// Lop thong ke: chi DOC du lieu cua DuAn, khong sua doi.
class BaoCao {
public:
    struct ThongKe {
        int    soCongViecDon = 0;
        int    soNhom = 0;          // khong tinh nhom goc
        int    soChuaPhanCong = 0;  // cong viec don chua co nhan su
        int    soHoanThanh = 0;     // tien do >= 100
        int    tongNgay = 0;
        double tongChiPhi = 0;
        double tienDoChung = 0;     // % hoan thanh toan du an
    };

private:
    const DuAn& duAn;               // tham chieu const: khong so huu, khong chinh sua
    void duyet(const std::string& maCha, int cap, std::ostream& os) const;

public:
    explicit BaoCao(const DuAn& da) : duAn(da) {}

    ThongKe tinhThongKe() const;
    void in(std::ostream& os) const;                 // in bang chi tiet + tong hop
    bool xuatFile(const std::string& tenFile) const; // false neu khong ghi duoc
};

#endif
