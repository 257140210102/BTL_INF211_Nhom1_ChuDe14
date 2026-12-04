#include "congviec.h"

// công việc
CongViec::CongViec(string ma, string ten) : ma(ma), ten(ten) {}

// công việc đơn
CongViecDon::CongViecDon(string ma, string ten, int songay) 
            : CongViec(ma, ten,), SoNgay(songay) {}
string CongViecDon::loai() const {
    return "Cong Viec Don";
}
double CongViecDon::chiPhi()  {
    if(NguoiPhuTrach == nullptr ) return 0;
    // return tính chi phí theo số ngày và người phụ trách
}

// Công việc lập trình
CongViecLapTrinh::CongViecLapTrinh(string ma, string ten, int so_ngay) 
            : CongViecDon(ma, ten, so_ngay) {}
string CongViecLapTrinh::loai() const {
    return "Cong Viec Lap Trinh";
}
// công việc kiểm thử
CongViecKiemThu::CongViecKiemThu(string ma, string ten, int so_ngay) 
            : CongViecLapTrinh(ma, ten, so_ngay) {}
string CongViecKiemThu::loai() const {
    return "Cong Viec Kiem Thu";
}