#include "DanhSachBanDoc.h"
#include <algorithm>
#include <iostream>
#include <iomanip>
#include <limits>
using namespace std;

// ========== CONSTRUCTOR & DESTRUCTOR ==========

DanhSachBanDoc::DanhSachBanDoc() {
    // Khởi tạo danh sách rỗng
    // Vector/list tự động khởi tạo rỗng
}

DanhSachBanDoc::~DanhSachBanDoc() {
    // Không cần giải phóng gì vì vector/list tự động quản lý bộ nhớ
}

// ========== CÁC PHƯƠNG THỨC BẮT BUỘC ==========

/**
 * Nhập danh sách bạn đọc từ bàn phím
 * 
 * Cho phép người dùng nhập nhiều bạn đọc liên tiếp
 * Mỗi bạn đọc sẽ được nhập thông qua toán tử >> đã định nghĩa
 */
void DanhSachBanDoc::nhapDanhSach() {
    int n;
    cout << "\nNhap so luong ban doc: ";
    cin >> n;
    
    if (n <= 0) {
        cout << "So luong khong hop le!\n";
        return;
    }
    
    danhSach.clear();
    
    for (int i = 0; i < n; i++) {
        cout << "\n--- Nhap thong tin ban doc thu " << (i + 1) << " ---\n";
        BanDoc bd;
        cin >> bd;
        danhSach.push_back(bd);
    }
    
    cout << "\nDa nhap thanh cong " << n << " ban doc!\n";
}

/**
 * Xuất danh sách bạn đọc ra màn hình
 * 
 * Hiển thị dưới dạng bảng có tiêu đề và định dạng đẹp
 */
void DanhSachBanDoc::xuatDanhSach() {
    if (danhSach.empty()) {
        cout << "\nDanh sach ban doc rong!\n";
        return;
    }
    
    cout << "\n";
    cout << "DANH SACH BAN DOC\n";
    cout << "============================================================\n";
    cout << left << setw(10) << "Ma BD"
         << setw(20) << "Ho ten"
         << setw(15) << "Ngay sinh"
         << setw(15) << "SDT"
         << setw(10) << "So sach" << "\n";
    cout << "------------------------------------------------------------\n";
    
    for (size_t i = 0; i < danhSach.size(); i++) {
        cout << danhSach[i] << "\n";
    }
    
    cout << "============================================================\n";
    cout << "Tong so: " << danhSach.size() << " ban doc\n\n";
}

/**
 * Sắp xếp danh sách bạn đọc theo số sách đã mượn (tăng dần)
 * 
 * Sử dụng toán tử < đã định nghĩa trong lớp BanDoc
 * 
 * LƯU Ý:
 * - Với vector: sử dụng sort(danhSach.begin(), danhSach.end())
 * - Với list: sử dụng danhSach.sort()
 */
void DanhSachBanDoc::sapXep() {
    if (danhSach.empty()) {
        return;
    }
    
    sort(danhSach.begin(), danhSach.end());
}

/**
 * Tìm bạn đọc có số sách mượn nhiều nhất
 * 
 * Duyệt qua tất cả bạn đọc trong danh sách
 * Tìm bạn đọc có soSachDaMuon lớn nhất
 * 
 * @return: Đối tượng BanDoc có số sách mượn lớn nhất
 */
BanDoc DanhSachBanDoc::timBanDocMuonNhieuNhat() {
    if (danhSach.empty()) {
        return BanDoc();
    }
    
    // Giả sử phần tử đầu tiên là lớn nhất
    BanDoc maxBanDoc = danhSach[0];
    
    // Duyệt qua các phần tử còn lại
    for (size_t i = 1; i < danhSach.size(); i++) {
        // Nếu phần tử hiện tại có số sách mượn nhiều hơn
        if (danhSach[i].getSoSachDaMuon() > maxBanDoc.getSoSachDaMuon()) {
            maxBanDoc = danhSach[i];
        }
    }
    
    return maxBanDoc;
}

/**
 * Tìm bạn đọc có số sách mượn ít nhất
 * 
 * Duyệt qua tất cả bạn đọc trong danh sách
 * Tìm bạn đọc có soSachDaMuon nhỏ nhất
 * 
 * @return: Đối tượng BanDoc có số sách mượn nhỏ nhất
 */
BanDoc DanhSachBanDoc::timBanDocMuonItNhat() {
    if (danhSach.empty()) {
        return BanDoc();
    }
    
    // Giả sử phần tử đầu tiên là nhỏ nhất
    BanDoc minBanDoc = danhSach[0];
    
    // Duyệt qua các phần tử còn lại
    for (size_t i = 1; i < danhSach.size(); i++) {
        // Nếu phần tử hiện tại có số sách mượn ít hơn
        if (danhSach[i].getSoSachDaMuon() < minBanDoc.getSoSachDaMuon()) {
            minBanDoc = danhSach[i];
        }
    }
    
    return minBanDoc;
}

/**
 * Tìm kiếm bạn đọc theo mã
 * 
 * Duyệt qua danh sách, so sánh mã bạn đọc
 * 
 * @param maBanDoc: Mã bạn đọc cần tìm
 * @return: Con trỏ đến bạn đọc tìm được, hoặc nullptr nếu không tìm thấy
 */
BanDoc* DanhSachBanDoc::timKiemTheoMa(string maBanDoc) {
    // Duyệt qua tất cả phần tử trong danh sách
    for (size_t i = 0; i < danhSach.size(); i++) {
        // So sánh mã bạn đọc
        if (danhSach[i].getMaBanDoc() == maBanDoc) {
            // Trả về địa chỉ của phần tử tìm được
            return &danhSach[i];
        }
    }
    
    // Không tìm thấy, trả về nullptr
    return nullptr;
}

/**
 * Xóa bạn đọc theo mã
 * 
 * Tìm bạn đọc có mã tương ứng và xóa khỏi danh sách
 * 
 * @param maBanDoc: Mã bạn đọc cần xóa
 * @return: true nếu xóa thành công, false nếu không tìm thấy
 */
bool DanhSachBanDoc::xoaBanDoc(string maBanDoc) {
    // Tìm vị trí của bạn đọc cần xóa
    for (size_t i = 0; i < danhSach.size(); i++) {
        if (danhSach[i].getMaBanDoc() == maBanDoc) {
            // Xóa phần tử tại vị trí i
            danhSach.erase(danhSach.begin() + i);
            
            // Nếu dùng list, thay dòng trên bằng:
            // auto it = danhSach.begin();
            // advance(it, i);
            // danhSach.erase(it);
            
            return true;  // Xóa thành công
        }
    }
    
    return false;  // Không tìm thấy
}

/**
 * Thêm bạn đọc vào danh sách
 * 
 * Thêm một bạn đọc mới vào cuối danh sách
 * 
 * @param bd: Đối tượng BanDoc cần thêm
 */
void DanhSachBanDoc::themBanDoc(const BanDoc& bd) {
    danhSach.push_back(bd);
}

/**
 * Kiểm tra danh sách có rỗng không
 * 
 * @return: true nếu danh sách rỗng, false nếu có phần tử
 */
bool DanhSachBanDoc::isEmpty() const {
    return danhSach.empty();
}

/**
 * Lấy số lượng bạn đọc trong danh sách
 * 
 * @return: Số lượng bạn đọc
 */
int DanhSachBanDoc::getSoLuong() const {
    return danhSach.size();
}




