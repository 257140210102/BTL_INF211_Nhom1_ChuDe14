#ifndef KIEMTRADULIEU_H
#define KIEMTRADULIEU_H

#include <string>

using namespace std;

// 1. Nhap chuoi khong rong (dung cho nhap ten du an, ten cong viec, ten nhan su)
string nhapChuoi(string tb);

// 2. Nhap so nguyen trong khoang [min, max] (dung cho nhap so ngay, chon ID)
int nhapSoNguyen(string tb, int min, int max);

// 3. Nhap so thuc trong khoang [min, max] (dung cho nhap tien do 0-100%, don gia ngay)
double nhapSoThuc(string tb, double min, double max);

// 4. Nhap lua chon menu tu 0 den maxLuaChon (phuc vu yeu cau menu lap lai co muc 0. Thoat)
int nhapLuaChonMenu(int maxLuaChon);

#endif
