Công cụ AI:
1. Claude AI:
- câu hỏi: "tại sao lại sử dụng NhanSu(string ma, string ho_ten) : maNS(ma), hoten(ho_ten) {} thay cho NhanSu(string ma, string ho_ten) {maNS=ma, hoten=ho_ten}"
    + phần đã dùng: NhanSu(string ma, string ho_ten) {maNS=ma, hoten=ho_ten}
    + phần đã sửa: NhanSu(string ma, string ho_ten) : maNS(ma), hoten(ho_ten) {}. vì phù hợp với kế thừa hơn, ngắn gọn hơn.
- câu hỏi: "nên để các file .h và .cpp treong thư mục riêng hay không?"
    + phần đã dùng: để trong các thư mục riêng vì dễ nhìn, dễ tìm kiếm hơn.
- câu hỏi: giải thích dòng using CongViecDon::CongViecDon;.
    + Phần đã bác bỏ: không dùng using. Nhóm viết hàm tạo tường minh với danh sách khởi tạo gọi hàm tạo lớp cơ sở.
-  câu hỏi: "lỗi -Wsign-compare ở các hàm tongngay(int k),... do đâu và cách khắc phục?"
    + Phần đã dùng: các hàm tongngay(int k), tongtiendo(int k), tongchiphi(int k).
    + Phần đã sửa: thay int bằng size_t vì kiểu dữ liệu trả về của size() là size_t, hoặc cũng có thể ép kiểu về int.
2. Google Gemini:
- Câu hỏi: "Làm sao kiểm tra công việc có nằm trong nhóm và chặn thêm công việc tạo vòng lặp với unique_ptr?"
    + Phần đã dùng: cách kiểm tra đệ quy qua các nhóm con và kiểm tra điều kiện tự chứa chính mình ("cv.get() == this").
    + Phần đã sửa: điều chỉnh lại kiểu tham số "unique_ptr<CongViec>&" cho khớp với cấu trúc "dsCongViec" của nhóm và thêm hàm "laNhom() const { return true; }"
- Câu hỏi: "Viết các hàm tính tổng ngày, tiến độ và chi phí theo kiểu đệ quy trên danh sách công việc con như thế nào?"
    + Phần đã dùng: ý tưởng duyệt đệ quy theo chỉ số "k" đến khi "k == dsCongViec.size()".
    + Phần đã sửa: viết lại công thức tính theo đúng yêu cầu đề bài và đối chiếu lại kiểu trả về, tên biến cho khớp với "nhomcongviec.h".
