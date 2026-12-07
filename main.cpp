#include "kiemtradulieu/kiemtradulieu.h"
#include<bits/stdc++.h>
#include "congviec/congviec.h"
#include "congviec/nhomcongviec.h"
#include "nhansu/nhansu.h"
#include "baocao/baocao.h"
#include "congviecfactory/congviecfactory.h"
#include "duan/duan.h"
using namespace std;

int checkinput(string input){
    int i, chon = 0, dem = 0;
    for(i = input.length()-1; i >= 0; i--)
        if(input[i] == ' ') input.erase(i,1);
    if(input.size() == 0) return -1;
    for(i = 0; i < input.length(); i++){
        if(!isdigit(input[i]))
            return -1; // Không phải số
        else {chon = chon *10 + (input[i] - '0'); dem++;}
    }
    if(dem == 0 ) return -1;
    return chon;
}

// lựa chọn 1

// lựa chọn 2

// lựa chọn 3

// lựa chọn 4

// lựa chọn 5

// lựa chọn 6


int main(){
    int chon;
    DuAn DA;
    vector<unique_ptr<NhanSu>> dsNhanSu;
    do{
        cout<< "\n================== MENU QUAN LY DU AN ==================\n";
        cout<< "1. Tao nhom / cong viec.\n";
        cout<< "2. Them cong viec vao nhom.\n";
        cout<< "3. Phan cong nhan su.\n";
        cout<< "4. Cap nhat tien do.\n";
        cout<< "5. In cay cong viec.\n";
        cout<< "6. Bao cao chi phi va tien do.\n";
        cout<< "0. Thoat chuong trinh.\n";
        string input;
        cout<<"Nhap lua chon: "; getline(cin,input); 
        chon = checkinput(input);
        switch(chon){
            case 1:
                // Gọi hàm tạo nhóm / công việc
                break;
            case 2:
                // Gọi hàm thêm công việc vào nhóm
                break;
            case 3:
                // Gọi hàm phân công nhân sự
                break;
            case 4:
                // Gọi hàm cập nhật tiến độ
                break;
            case 5:
                // Gọi hàm in cây công việc
                break;
            case 6:
                // Gọi hàm báo cáo chi phí và tiến độ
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