#ifndef BAOCAO_H
#define BAOCAO_H
#include <bits/stdc++.h>
#include "../duan/duan.h"
using namespace std;

class BaoCao {
private:
    static void inDong(DuAn& da, CongViec* cv, int cap);
public:
    static void inBaoCao(DuAn& da);
};

#endif