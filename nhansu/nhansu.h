#ifndef NS_H
#define NS_H
#include <string>
using namespace std;

class NhanSu {
private:
    string maNS;
    string hoTen;
    double donGiaNgay;

public:
    NhanSu(string ma, string ten, double donGia);
    virtual ~NhanSu();
    string getMaNS() const;
    string getHoTen() const;
    double getDonGiaNgay() const;
    virtual double tinhChiPhi(int soNgay) const = 0;
};

#endif