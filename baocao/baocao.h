#ifndef BAOCAO_H
#define BAOCAO_H
#include <bits/stdc++.h>
#include "../duan/duan.h"
using namespace std;

// Lop bao cao: chi doc du lieu cua DuAn, khong sua
class BaoCao {
private:
    const DuAn& duAn;
    void inCayBang(string maCha, int cap, ostream& os) const;
public:
    BaoCao(const DuAn& da) : duAn(da) {}
    void in(ostream& os) const;
    bool xuatFile(string tenFile) const;
};

#endif
