#include "congviec.h"

// công việc
CongViec::CongViec(string ma, string ten) : ma(ma), ten(ten) {}

// công việc đơn
CongViecDon::CongViecDon(string ma, string ten, int songay) 
            : CongViec(ma, ten), SoNgay(songay) {}
string CongViecDon::loai() const {
    return "Cong Viec Don";
}
double CongViecDon::chiPhi()  {
    if(NguoiPhuTrach == nullptr ) return 0;
    return NguoiPhuTrach->tinhChiPhi(SoNgay);
}

void CongViecDon::in(int cap) const {
    if (cap == 1)      cout << "- ";
    else if (cap == 2) cout << "|__ ";
    else if (cap > 2)  cout << string((cap - 2) * 3, ' ') << "|_ ";

    cout << "[" << ma << "] [" << loai() << "] " << ten << "\n";
}

// Công việc lập trình
CongViecLapTrinh::CongViecLapTrinh(string ma, string ten, int songay, string ngonngu) 
            : CongViecDon(ma, ten, songay), ngonNgu(ngonngu) {}
string CongViecLapTrinh::loai() const {
    return "Cong Viec Lap Trinh";
}
// công việc kiểm thử
CongViecKiemThu::CongViecKiemThu(string ma, string ten, int songay, string ngonngu, double phi) 
            : CongViecLapTrinh(ma, ten, songay, ngonngu),  phiNgay(phi) {}
string CongViecKiemThu::loai() const {
    return "Cong Viec Kiem Thu";
}