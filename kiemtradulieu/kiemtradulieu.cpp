#include "kiemtradulieu.h"
#include <iostream>
#include <string>

using namespace std;

string xoaktthua(string s){
    // Xoa dau cach o dau chuoi
    while (!s.empty() && s[0] == ' ') {
        s.erase(0, 1);
    }
    // Xoa dau cach o cuoi chuoi
    while (!s.empty() && s[s.length() - 1] == ' ') {
        s.erase(s.length() - 1, 1);
    }
    return s;
}
// 1. Nhap chuoi khong rong
string nhapChuoi(string tb) {
    string s;
    while (true) {
        cout << tb;
        getline(cin, s);
        s=xoaktthua(s);

        if (s == "") {
            cout << "Khong duoc de trong! Nhap lai.\n";
        } else {
            return s;
        }
    }
}

// 2. Nhap so nguyen trong khoang [min, max]
int nhapSoNguyen(string tb, int min, int max) {
    string s;
    while (true) {
        cout << tb;
        getline(cin, s);
        s=xoaktthua(s);
        if (s == "") {
            cout << "Khong duoc de trong! Nhap lai.\n";
            continue;
        }

        // Kiem tra xem chuoi co phai la so nguyen hop le khong
        bool hopLe = true;
        int batDau = 0;
        if (s[0] == '-') { // Cho phep dau am o dau
            if (s.length() == 1) hopLe = false;
            batDau = 1;
        }

        for (int i = batDau; i < s.length(); i++) {
            if (s[i] < '0' || s[i] > '9') {
                hopLe = false;
                break;
            }
        }

        if (!hopLe) {
            cout << "Chi duoc nhap so nguyen! Nhap lai.\n";
            continue;
        }

        // Chuyen chuoi thanh so de kiem tra pham vi
        int so = stoi(s);
        if (so < min || so > max) {
            cout << "So phai nam tu " << min << " den " << max << "! Nhap lai.\n";
        } else {
            return so;
        }
    }
}

// 3. Nhap so thuc trong khoang [min, max]
double nhapSoThuc(string tb, double min, double max) {
    string s;
    while (true) {
        cout << tb;
        getline(cin, s);
        s=xoaktthua(s);
        if (s == "") {
            cout << "Khong duoc de trong! Nhap lai.\n";
            continue;
        }

        bool hopLe = true;
        int demDauCham = 0;
        int batDau = 0;

        if (s[0] == '-') {
            if (s.length() == 1) hopLe = false;
            batDau = 1;
        }

        for (int i = batDau; i < s.length(); i++) {
            if (s[i] == '.') {
                demDauCham++;
                // Khong cho phep co nhieu hon 1 dau cham hoac dau cham o ngay sau dau tru
                if (demDauCham > 1 || i == batDau) {
                    hopLe = false;
                    break;
                }
            } else if (s[i] < '0' || s[i] > '9') {
                hopLe = false;
                break;
            }
        }

        if (!hopLe) {
            cout << "Chi duoc nhap so! Nhap lai.\n";
            continue;
        }

        double so = stod(s);
        if (so < min || so > max) {
            cout << "Gia tri phai tu " << min << " den " << max << "! Nhap lai.\n";
        } else {
            return so;
        }
    }
}
// 4. Nhap lua chon menu tu 0 den maxLuaChon
int nhapLuaChonMenu() {
    string s;
    getline(cin,s);
    s=xoaktthua(s);
    if(s=="") return -1;
    for (int i = 0; i < s.length(); i++) 
            if (s[i] < '0' || s[i] > '9') 
                return -1;
    int so = stoi(s);
    return so;
}

