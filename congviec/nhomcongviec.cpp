#include "nhomcongviec.h"
// Ham khoi tao
NhomCongViec::NhomCongViec(string ma, string ten)
    : CongViec(ma, ten) {}

// Kiem tra cong viec co nam trong nhom hay khong
bool NhomCongViec::chuaCongViec(const CongViec* cv) const {
    for (const auto& p : dsCongViec) {
        if (p.get() == cv)
            return true;

        const NhomCongViec* nhom = dynamic_cast<const NhomCongViec*>(p.get());
        if (nhom && nhom->chuaCongViec(cv))
            return true;
    }
    return false;
}

bool NhomCongViec::laNhom() const {
    return true;
}

// Them cong viec vao nhom
bool NhomCongViec::themCongViec(unique_ptr<CongViec>& cv) {
    if (!cv || cv.get() == this)
        return false;
    // Neu cv la nhom ma nhom hien tai nam ben trong cv -> them se tao vong lap

    NhomCongViec* nhom = dynamic_cast<NhomCongViec*>(cv.get());
    if (nhom && nhom->chuaCongViec(this))
        return false;

    dsCongViec.push_back(std::move(cv));
    return true;
}

// Tinh tong so ngay
int NhomCongViec::tongngay(size_t k){
    if(k == dsCongViec.size())
        return 0;
    return dsCongViec[k]->soNgay() + tongngay(k+1);
}
// Tinh tong trung binh tien do
double NhomCongViec:: tongtiendo(size_t k){
    if(k == dsCongViec.size())
        return 0;
    return dsCongViec[k]->tienDo()*dsCongViec[k]->soNgay() + tongtiendo(k+1);
}
// Tinh tong chi phi
double NhomCongViec:: tongchiphi(size_t k){
    if(k == dsCongViec.size())
        return 0;
    return dsCongViec[k]->chiPhi() + tongchiphi(k+1);
}

// In nhom cong viec
void NhomCongViec::in(int cap) const {
    if (cap == 1)      cout << "- ";
    else if (cap == 2) cout << "|__ ";
    else if (cap > 2)  cout << string((cap - 2) * 3, ' ') << "|_ ";

    cout << "[" << ma << "] [Nhom] " << ten << endl;

    for (const auto& cv : dsCongViec)
        cv->in(cap + 1);
}
