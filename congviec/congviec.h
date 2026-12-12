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
        virtual bool laNhom() const{
            return false;
        }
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
        void in(int cap) const override;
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
    protected:
        string ngonNgu;
    public:
        CongViecLapTrinh(string ma, string ten, int songay, string ngonngu);
        string loai() const override;
        string layngonNgu() const{
            return ngonNgu;
        }
};
// Công việc kiểm thử
class CongViecKiemThu: public CongViecLapTrinh{
    private:
        int soLoiMo = 0;
        int soLoiDaSua = 0;
        double phiNgay;
    public:
        CongViecKiemThu(string ma, string ten, int songay, string ngonngu, double phi);
        string loai() const override;
        double tienDo() override {
            int tongLoi = soLoiMo + soLoiDaSua;
            if (tongLoi == 0) return 100;
            return 100.0 * soLoiDaSua / tongLoi;
        }

        double chiPhi() override {
            return CongViecLapTrinh::chiPhi() + phiNgay * SoNgay;
        }

        void ghiNhanLoi(int n) {
            if (n > 0) soLoiMo += n;
        }

        bool suaLoi(int n) {
            if (n <= 0 || n > soLoiMo) return false;
            soLoiMo -= n;
            soLoiDaSua += n;
            return true;
        }
};

#endif