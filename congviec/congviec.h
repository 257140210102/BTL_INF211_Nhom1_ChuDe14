#ifndef CV_H
#define CV_H
#include <bits/stdc++.h>
#include "../nhansu/nhansu.h"
using namespace std;

class CongViec{
    protected:
        string ma, ten;
    public:
        CongViec(string ma, string ten);
        virtual int soNgay() = 0;
        virtual double tienDo() = 0;
        virtual double chiPhi() = 0;
        virtual void in(int cap) const = 0;
        string layMaCV() const { 
            return ma;
        }
        string layTenCV() const {
            return ten;
        }
        virtual ~CongViec() = default;
};
// Công việc đơn
class CongViecDon: public CongViec{
    protected:
        int SoNgay;
        double TienDo = 0;
        NhanSu* NguoiPhuTrach = nullptr;
    public:
        CongViecDon(string ma, string ten, int songay);
        virtual string loai() const;
        int soNgay() override {
            return SoNgay;
        }
        double tienDo() override{ 
            return TienDo;
        }
        double chiPhi() override;
        void phanCong(NhanSu* ns) { 
            NguoiPhuTrach = ns; 
        }
        void capNhatTienDo(double pt) { 
            TienDo = pt; 
        }
};
// Công việc lập trình
class CongViecLapTrinh: public CongViecDon{
    public:
        CongViecLapTrinh(string ma, string ten, int songay);
        string loai() const override;
};
// Công việc kiểm thử
class CongViecKiemThu: public CongViecLapTrinh{
    public:
        CongViecKiemThu(string ma, string ten, int songay);
        string loai() const override;
};

#endif