#ifndef MYSTRING_H
#define MYSTRING_H

#include "MyStringClass.h"

/**
 * Lớp xử lý xâu ký tự
 * Cung cấp các phương thức: trim, removeExtraSpaces, toUpper, toLower, append, left, right, substr
 */
class MyString {
private:
    MyStringClass data;

public:
    // Constructor
    MyString();
    MyString(const char* s);
    
    // Destructor
    ~MyString();
    
    // Xử lý khoảng trắng
    void trim();                    // Cắt khoảng trắng 2 đầu
    void removeExtraSpaces();       // Cắt khoảng trắng thừa giữa các từ
    
    // Chuyển đổi
    void toUpper();                 // Chuyển thành chữ HOA
    void toLower();                 // Chuyển thành chữ thường
    
    // Nối và trích xuất
    void append(const char* s);     // Nối thêm xâu
    MyStringClass left(int n) const;     // Lấy n ký tự bên trái
    MyStringClass right(int n) const;    // Lấy n ký tự bên phải
    MyStringClass substr(int pos, int len) const;  // Lấy n ký tự từ vị trí pos
    
    // Nhập/xuất
    void nhap();
    void xuat() const;
    
    // Hỗ trợ
    int length() const;
    MyStringClass getData() const;
    void setData(const char* s);
};

#endif
