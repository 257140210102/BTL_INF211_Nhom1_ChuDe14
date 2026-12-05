Công cụ AI:
1. Claude AI:
- câu hỏi: "tại sao lại sử dụng NhanSu(string ma, string ho_ten) : maNS(ma), hoten(ho_ten) {} thay cho NhanSu(string ma, string ho_ten) {maNS=ma, hoten=ho_ten}"
    + phần đã dùng: NhanSu(string ma, string ho_ten) {maNS=ma, hoten=ho_ten}
    + phần đã sửa: NhanSu(string ma, string ho_ten) : maNS(ma), hoten(ho_ten) {}. vì phù hợp với kế thừa hơn.
- câu hỏi: "nên để các file .h và .cpp treong thư mục riêng hay không?"
    + phần đã dùng: để trong các thư mục riêng vì dễ nhìn, dễ tìm kiếm hơn.
- câu hỏi: "lỗi -Wsign-compare ở các hàm tongngay(int k),... do đâu và cách khắc phục?"
    + Phần đã dùng: các hàm tongngay(int k), tongtiendo(int k), tongchiphi(int k).
    + Phần đã sửa: thay int bằng size_t
- câu hỏi: 
    + Câu hỏi: giải thích dòng using CongViecDon::CongViecDon;.
    + Phần đã bác bỏ: không dùng using. Nhóm viết hàm tạo tường minh với danh sách khởi tạo gọi hàm tạo lớp cơ sở.
