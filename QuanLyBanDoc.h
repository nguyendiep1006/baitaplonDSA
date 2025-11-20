#ifndef QUANLYBANDOC_H
#define QUANLYBANDOC_H

#include "DanhSachBanDoc.h"

class QuanLyBanDoc {
private:
    DanhSachBanDoc danhSach;

public:
    QuanLyBanDoc();
    ~QuanLyBanDoc();

    void hienThiMenu();
    void chayUngDung();

private:
    void xuLyNhapDanhSach();
    void xuLyXuatDanhSach();
    void xuLySapXep();
    void xuLyTimMuonNhieuNhat();
    void xuLyTimMuonItNhat();
    void xuLyTimKiem();
    void xuLyXoaBanDoc();
    void xuLyThemBanDoc();
};

#endif