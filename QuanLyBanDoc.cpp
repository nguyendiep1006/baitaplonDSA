#include "QuanLyBanDoc.h"
#include <iostream>
#include <iomanip>
#include <limits>
using namespace std;

// ========== CONSTRUCTOR & DESTRUCTOR ==========

QuanLyBanDoc::QuanLyBanDoc() {
    // Khởi tạo danh sách rỗng
    // DanhSachBanDoc tự động khởi tạo rỗng
}

QuanLyBanDoc::~QuanLyBanDoc() {
    // Không cần giải phóng gì
}

// ========== MENU & MAIN LOOP ==========

/**
 * Hiển thị menu các chức năng
 * 
 * Menu gồm 8 chức năng chính:
 * 1. Nhập danh sách bạn đọc
 * 2. Xuất danh sách bạn đọc
 * 3. Sắp xếp danh sách
 * 4. Tìm bạn đọc mượn nhiều sách nhất
 * 5. Tìm bạn đọc mượn ít sách nhất
 * 6. Tìm kiếm bạn đọc theo mã
 * 7. Xóa bạn đọc theo mã
 * 8. Thêm bạn đọc vào danh sách
 * 0. Thoát
 */
void QuanLyBanDoc::hienThiMenu() {
    cout << "\n";
    cout << "========================================\n";
    cout << "  HE THONG QUAN LY BAN DOC THU VIEN\n";
    cout << "========================================\n";
    cout << "1. Nhap danh sach ban doc\n";
    cout << "2. Xuat danh sach ban doc\n";
    cout << "3. Sap xep danh sach ban doc\n";
    cout << "4. Tim ban doc muon nhieu sach nhat\n";
    cout << "5. Tim ban doc muon it sach nhat\n";
    cout << "6. Tim kiem ban doc theo ma\n";
    cout << "7. Xoa ban doc theo ma\n";
    cout << "8. Them ban doc vao danh sach\n";
    cout << "0. Thoat\n";
    cout << "========================================\n";
    cout << "Chon chuc nang: ";
}

/**
 * Chạy ứng dụng - vòng lặp chính
 * 
 * Vòng lặp while(true) để:
 * 1. Hiển thị menu
 * 2. Nhận lựa chọn từ người dùng
 * 3. Xử lý lựa chọn bằng switch-case
 * 4. Lặp lại cho đến khi người dùng chọn 0 (thoát)
 */
void QuanLyBanDoc::chayUngDung() {
    int luaChon;
    
    while (true) {
        hienThiMenu();
        cin >> luaChon;
        
        // Xử lý lựa chọn của người dùng
        switch (luaChon) {
            case 1:
                xuLyNhapDanhSach();
                break;
                
            case 2:
                xuLyXuatDanhSach();
                break;
                
            case 3:
                xuLySapXep();
                break;
                
            case 4:
                xuLyTimMuonNhieuNhat();
                break;
                
            case 5:
                xuLyTimMuonItNhat();
                break;
                
            case 6:
                xuLyTimKiem();
                break;
                
            case 7:
                xuLyXoaBanDoc();
                break;
                
            case 8:
                xuLyThemBanDoc();
                break;
                
            case 0:
                cout << "\nCam on ban da su dung chuong trinh!\n";
                cout << "Hen gap lai!\n";
                return;
                
            default:
                cout << "\nLua chon khong hop le! Vui long chon lai.\n";
                break;
        }
        
        cout << "\nNhan Enter de tiep tuc...";
        cin.ignore();
        cin.get();
    }
}

// ========== XỬ LÝ CÁC CHỨC NĂNG ==========

/**
 * Xử lý chức năng nhập danh sách bạn đọc
 */
void QuanLyBanDoc::xuLyNhapDanhSach() {
    danhSach.nhapDanhSach();
}

/**
 * Xử lý chức năng xuất danh sách bạn đọc
 */
void QuanLyBanDoc::xuLyXuatDanhSach() {
    danhSach.xuatDanhSach();
}

/**
 * Xử lý chức năng sắp xếp danh sách
 */
void QuanLyBanDoc::xuLySapXep() {
    if (danhSach.isEmpty()) {
        cout << "\nDanh sach rong, khong the sap xep!\n";
        return;
    }
    
    danhSach.sapXep();
    cout << "\nDanh sach sau khi sap xep:\n";
    danhSach.xuatDanhSach();
}

/**
 * Xử lý chức năng tìm bạn đọc mượn nhiều sách nhất
 */
void QuanLyBanDoc::xuLyTimMuonNhieuNhat() {
    if (danhSach.isEmpty()) {
        cout << "\nDanh sach rong!\n";
        return;
    }
    
    BanDoc maxBanDoc = danhSach.timBanDocMuonNhieuNhat();
    
    cout << "\n";
    cout << "BAN DOC MUON NHIEU SACH NHAT\n";
    cout << "============================================================\n";
    cout << left << setw(10) << "Ma BD"
         << setw(20) << "Ho ten"
         << setw(15) << "Ngay sinh"
         << setw(15) << "SDT"
         << setw(10) << "So sach" << "\n";
    cout << "------------------------------------------------------------\n";
    cout << maxBanDoc << "\n";
    cout << "============================================================\n";
}

/**
 * Xử lý chức năng tìm bạn đọc mượn ít sách nhất
 */
void QuanLyBanDoc::xuLyTimMuonItNhat() {
    if (danhSach.isEmpty()) {
        cout << "\nDanh sach rong!\n";
        return;
    }
    
    BanDoc minBanDoc = danhSach.timBanDocMuonItNhat();
    
    cout << "\n";
    cout << "BAN DOC MUON IT SACH NHAT\n";
    cout << "============================================================\n";
    cout << left << setw(10) << "Ma BD"
         << setw(20) << "Ho ten"
         << setw(15) << "Ngay sinh"
         << setw(15) << "SDT"
         << setw(10) << "So sach" << "\n";
    cout << "------------------------------------------------------------\n";
    cout << minBanDoc << "\n";
    cout << "============================================================\n";
}

/**
 * Xử lý chức năng tìm kiếm bạn đọc theo mã
 */
void QuanLyBanDoc::xuLyTimKiem() {
    if (danhSach.isEmpty()) {
        cout << "\nDanh sach rong!\n";
        return;
    }
    
    string maBanDoc;
    cout << "\nNhap ma ban doc can tim: ";
    cin.ignore();
    getline(cin, maBanDoc);
    
    BanDoc* ketQua = danhSach.timKiemTheoMa(maBanDoc);
    
    if (ketQua != nullptr) {
        cout << "\n";
        cout << "KET QUA TIM KIEM\n";
        cout << "============================================================\n";
        cout << left << setw(10) << "Ma BD"
             << setw(20) << "Ho ten"
             << setw(15) << "Ngay sinh"
             << setw(15) << "SDT"
             << setw(10) << "So sach" << "\n";
        cout << "------------------------------------------------------------\n";
        cout << *ketQua << "\n";
        cout << "============================================================\n";
    } else {
        cout << "\nKhong tim thay ban doc co ma: " << maBanDoc << "\n";
    }
}

/**
 * Xử lý chức năng xóa bạn đọc theo mã
 */
void QuanLyBanDoc::xuLyXoaBanDoc() {
    if (danhSach.isEmpty()) {
        cout << "\nDanh sach rong!\n";
        return;
    }
    
    string maBanDoc;
    cout << "\nNhap ma ban doc can xoa: ";
    cin.ignore();
    getline(cin, maBanDoc);
    
    if (danhSach.xoaBanDoc(maBanDoc)) {
        cout << "\nDa xoa thanh cong ban doc co ma: " << maBanDoc << "\n";
        cout << "Danh sach sau khi xoa:\n";
        danhSach.xuatDanhSach();
    } else {
        cout << "\nKhong tim thay ban doc co ma: " << maBanDoc << "\n";
    }
}

/**
 * Xử lý chức năng thêm bạn đọc vào danh sách
 */
void QuanLyBanDoc::xuLyThemBanDoc() {
    cout << "\n--- Nhap thong tin ban doc moi ---\n";
    cin.ignore();
    BanDoc bd;
    cin >> bd;
    
    danhSach.themBanDoc(bd);
    cout << "\nDanh sach sau khi them:\n";
    danhSach.xuatDanhSach();
}



