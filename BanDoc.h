#ifndef BANDOC_H
#define BANDOC_H

#include <iostream>
#include <string>

class BanDoc {
private:
    std::string maBanDoc;
    std::string hoTen;
    std::string ngaySinh;
    std::string soDienThoai;
    int soSachDaMuon;

public:
    BanDoc();
    BanDoc(std::string ma, std::string ten, std::string ngaySinh, std::string sdt, int soSach);
    ~BanDoc();

    std::string getMaBanDoc() const;
    std::string getHoTen() const;
    std::string getNgaySinh() const;
    std::string getSoDienThoai() const;
    int getSoSachDaMuon() const;

    void setMaBanDoc(std::string ma);
    void setHoTen(std::string ten);
    void setNgaySinh(std::string ngaySinh);
    void setSoDienThoai(std::string sdt);
    void setSoSachDaMuon(int soSach);

    bool operator<(const BanDoc& other) const;

    friend std::istream& operator>>(std::istream& is, BanDoc& bd);
    friend std::ostream& operator<<(std::ostream& os, const BanDoc& bd);
};

#endif