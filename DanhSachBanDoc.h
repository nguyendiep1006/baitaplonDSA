#ifndef DANHSACHBANDOC_H
#define DANHSACHBANDOC_H

#include "BanDoc.h"
#include <vector>

class DanhSachBanDoc {
private:
    std::vector<BanDoc> danhSach;

public:
    DanhSachBanDoc();
    ~DanhSachBanDoc();

    void nhapDanhSach();
    void xuatDanhSach();
    void sapXep();
    BanDoc timBanDocMuonNhieuNhat();
    BanDoc timBanDocMuonItNhat();
    BanDoc* timKiemTheoMa(std::string maBanDoc);
    bool xoaBanDoc(std::string maBanDoc);
    void themBanDoc(const BanDoc& bd);
    bool isEmpty() const;
    int getSoLuong() const;
};

#endif