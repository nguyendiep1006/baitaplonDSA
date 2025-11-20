#include "BanDoc.h"
#include <iomanip>
#include <limits>
using namespace std;

BanDoc::BanDoc() {
    maBanDoc = "";
    hoTen = "";
    ngaySinh = "";
    soDienThoai = "";
    soSachDaMuon = 0;
}

BanDoc::BanDoc(string ma, string ten, string ngaySinh, string sdt, int soSach) {
    maBanDoc = ma;
    hoTen = ten;
    this->ngaySinh = ngaySinh;
    soDienThoai = sdt;
    soSachDaMuon = soSach;
}

BanDoc::~BanDoc() {}

string BanDoc::getMaBanDoc() const {
    return maBanDoc;
}

string BanDoc::getHoTen() const {
    return hoTen;
}

string BanDoc::getNgaySinh() const {
    return ngaySinh;
}

string BanDoc::getSoDienThoai() const {
    return soDienThoai;
}

int BanDoc::getSoSachDaMuon() const {
    return soSachDaMuon;
}

void BanDoc::setMaBanDoc(string ma) {
    maBanDoc = ma;
}

void BanDoc::setHoTen(string ten) {
    hoTen = ten;
}

void BanDoc::setNgaySinh(string ngaySinh) {
    this->ngaySinh = ngaySinh;
}

void BanDoc::setSoDienThoai(string sdt) {
    soDienThoai = sdt;
}

void BanDoc::setSoSachDaMuon(int soSach) {
    soSachDaMuon = soSach;
}

istream& operator>>(istream& is, BanDoc& bd) {
    cout << "Ma ban doc: ";
    getline(is >> ws, bd.maBanDoc);

    cout << "Ho ten: ";
    getline(is, bd.hoTen);

    cout << "Ngay sinh (dd/mm/yyyy): ";
    getline(is, bd.ngaySinh);

    cout << "So dien thoai: ";
    getline(is, bd.soDienThoai);

    cout << "So sach da muon: ";
    is >> bd.soSachDaMuon;

    return is;
}

ostream& operator<<(ostream& os, const BanDoc& bd) {
    os << left << setw(10) << bd.maBanDoc
       << setw(20) << bd.hoTen
       << setw(15) << bd.ngaySinh
       << setw(15) << bd.soDienThoai
       << setw(10) << bd.soSachDaMuon;
    return os;
}

bool BanDoc::operator<(const BanDoc& other) const {
    return soSachDaMuon < other.soSachDaMuon;
}
