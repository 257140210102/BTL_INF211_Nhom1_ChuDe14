#include<bits/stdc++.h>
#include "kiemtradulieu/kiemtradulieu.h"
#include "congviec/congviec.h"
#include "congviec/nhomcongviec.h"
#include "nhansu/nhansu.h"
#include "nhansu/laptrinhvientruong.h"
#include "nhansu/laptrinhvien.h"
#include "baocao/baocao.h"
#include "congviecfactory/congviecfactory.h"
#include "duan/duan.h"
using namespace std;
vector<unique_ptr<NhanSu>> dsNhanSu;
DuAn da("DA01", "LAM WEB");

int main(){
    int chon;
    dsNhanSu.push_back(unique_ptr<NhanSu>(new LapTrinhVien("NS01", "Hua Duc Chinh", 100)));
    dsNhanSu.push_back(unique_ptr<NhanSu>(new LapTrinhVien("NS02", "Bui Huyen My", 100)));
    dsNhanSu.push_back(unique_ptr<NhanSu>(new LapTrinhVien("NS03", "Nguyen Bao Tram Anh", 100)));
    dsNhanSu.push_back(unique_ptr<NhanSu>(new LapTrinhVien("NS04", "Dong Thu Giang", 100)));
    dsNhanSu.push_back(unique_ptr<NhanSu>(new LapTrinhVienTruong("TN01", "Nguyen Van Thang", 120, 10)));
    
    do{
        cout<< "\n================== MENU QUAN LY DU AN ==================\n";
        cout<< "1. Tao nhom / cong viec.\n";
        cout<< "2. Them cong viec vao nhom.\n";
        cout<< "3. Phan cong nhan su.\n";
        cout<< "4. Cap nhat tien do.\n";
        cout<< "5. In cay cong viec.\n";
        cout<< "6. Bao cao chi phi va tien do.\n";
        cout<< "0. Thoat chuong trinh.\n";
        cout<<"Nhap lua chon(0 - 6):";
        chon = nhapLuaChonMenu(6); 
        switch(chon){
            case 1:
                da.taoCongViec();
                break;
            case 2:
                da.themVaoNhom();
                break;
            case 3:
                da.phanCongNhanSu();
                break;
            case 4:
                da.capNhatTienDo();
                break;
            case 5:
                da.inCay();
                break;
            case 6:
                BaoCao::inBaoCao(da);
                break;
            case 0:
                cout<< "Thoat chuong trinh.\n";
                break;
            default:
                cout<< "Lua chon khong hop le. Vui long chon lai.\n";
                break;
        }
    } while (chon != 0);
}