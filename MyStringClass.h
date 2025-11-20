#ifndef MYSTRINGCLASS_H
#define MYSTRINGCLASS_H

#include <iostream>
#include <string>  // CHỈ dùng để nhập từ cin
using namespace std;

/**
 * Lớp xâu ký tự tự code (thay thế <string>)
 * Dùng mảng char* để lưu trữ, tự quản lý bộ nhớ
 */
class MyStringClass {
private:
    char* data;      // Mảng ký tự
    int length;      // Độ dài xâu
    int capacity;    // Dung lượng tối đa
    
    void resize(int newCap);  // Mở rộng mảng khi cần

public:
    // Constructor
    MyStringClass();
    MyStringClass(const char* s);
    MyStringClass(const string& s);  // Để nhập từ cin
    MyStringClass(const MyStringClass& other);
    
    // Destructor
    ~MyStringClass();
    
    // Toán tử gán
    MyStringClass& operator=(const MyStringClass& other);
    MyStringClass& operator=(const char* s);
    
    // Truy cập
    int getLength() const;
    char operator[](int i) const;
    char& operator[](int i);
    
    // Thao tác
    void append(const char* s);
    void append(char c);
    void clear();
    void input();
    void output() const;
};

#endif
