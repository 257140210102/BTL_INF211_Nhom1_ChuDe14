# Cách tạo các nhánh: (nhóm trưởng làm)
    git checkout main
    git branch Bui-Huyen-My
    git branch Nguyen-Bao-Tram-Anh
    git branch Hua-Duc-Chinh
    git branch Dong-Thu-Giang
    + Đẩy lên: git push origin Bui-Huyen-My Nguyen-Bao-Tram-Anh Hua-Duc-Chinh Dong-Thu-Giang
    + Kiểm tra danh sách: git branch -a
# Cách đẩy lên github: (các thành viên)
    - Bước 1: Tải repository về máy bằng Terminal / Git Bash:
        git clone https://github.com/257140210102/BTL_INF211_Nhom1_ChuDe14.git
        cd BTL_INF211_Nhom1_ChuDe14
    - Bước 2: Chuyển sang nhánh riêng bằng Terminal / Git Bash:
        git switch <tên nhánh> //(ví dụ: git switch Bui-Huyen-My)
    - Bước 3: Kiểm tra đã chuyển sang nhánh của mình chưa bằng Terminal / Git Bash::
        git branch // xuất diện dấu * trước tên của mình
    - Bước 4: Mở project trong VS Code hoặc DEV C++ và sửa code
        // phần của ai thì điền vào phần của người đó
    - Bước 5: Đưa code đã thay đổi lên nhánh:
        Quay lại Terminal / Git Bash (vẫn ở đúng thư mục repo và đang trên nhánh của mình), chạy:
            git status
            git add .
            git commit -m "ghi commit vào đây"
            git push -u origin <tên nhánh>
    - Bước 6: Tạo Pull Request trên GitHub để gộp vào main:
        + Mở trang repository trên GitHub.
        + Nhấn nút Compare & pull request (hoặc vào tab Pull requests → New pull request, chọn nhánh nguồn <tên nhánh> và nhánh đích main).
        + Nhấn Create pull request, sau đó chờ Thăng kiểm tra và Merge pull request vào main
    Lưu ý: code ra file riêng trước, sau đấy copy vào lần lượt từng người để tránh xung đột. Ai muốn commit thì phải báo lại nhóm trưởng trước rồi mới thực hiện.
# Cách chạy code:
    - Khi chạy code với các thư viện tự tạo như congviec.h,.... thì mình cần thêm dòng lệnh:
        g++ main.cpp duan/duan.cpp congviec/congviec.cpp nhansu/nhansu.cpp baocao/baocao.cpp congviecfactory/congviecfactory.cpp -o main
        .\main
