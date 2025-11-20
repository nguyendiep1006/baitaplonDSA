#include "MyString.h"
#include <iostream>
#include <algorithm>
#include <cctype>
#include <sstream>
#include <string>

using namespace std;

// Constructors / Destructor
MyString::MyString() = default;

// FILE: MyString.cpp
MyString::MyString(const char* s) {
    // Gán đối tượng tạm thời cho thành viên data (sử dụng operator=)
    data = MyStringClass(s); 
}

MyString::~MyString() = default;

// Gán giá trị mới
void MyString::setData(const char* s) { 
    data = (s ? s : ""); 
}

// Nhập / Xuất
void MyString::nhap() {
    cout << "Nhap xau: ";
    string temp;
    getline(cin, temp);
    data = temp.c_str();
}

void MyString::xuat() const {
    data.output();
}

// Xử lý khoảng trắng
void MyString::trim() {
    int len = data.getLength();
    if (len == 0) return;
    
    // Tìm vị trí đầu tiên không phải khoảng trắng
    int first = 0;
    while (first < len && data[first] == ' ') {
        first++;
    }
    
    if (first == len) {
        data.clear();
        return;
    }
    
    // Tìm vị trí cuối cùng không phải khoảng trắng
    int last = len - 1;
    while (last >= first && data[last] == ' ') {
        last--;
    }
    
    // Tạo xâu mới từ first đến last
    MyStringClass result;
    for (int i = first; i <= last; i++) {
        result.append(data[i]);
    }
    data = result;
}

void MyString::removeExtraSpaces() {
    MyStringClass result;
    bool prevSpace = true; // SỬA LỖI: Bắt đầu bằng true để cắt khoảng trắng đầu xâu.
    int len = data.getLength();
    
    for (int i = 0; i < len; i++) {
        if (data[i] == ' ') {
            if (!prevSpace) {
                result.append(' ');
                prevSpace = true;
            }
        } else {
            result.append(data[i]);
            prevSpace = false;
        }
    }
    data = result;
}

// Chuyển chữ hoa / thường
void MyString::toUpper() {
    int len = data.getLength();
    for (int i = 0; i < len; i++) {
        if (data[i] >= 'a' && data[i] <= 'z') {
            data[i] = data[i] - 'a' + 'A';
        }
    }
}

void MyString::toLower() {
    int len = data.getLength();
    for (int i = 0; i < len; i++) {
        if (data[i] >= 'A' && data[i] <= 'Z') {
            data[i] = data[i] - 'A' + 'a';
        }
    }
}

// Nối xâu
void MyString::append(const char* s) {
    if (s) {
        data.append(s);
    }
}

// Trích xâu
MyStringClass MyString::left(int n) const {
    if (n <= 0) return MyStringClass("");
    
    int len = data.getLength();
    if (n >= len) {
        return MyStringClass(data);
    }
    
    MyStringClass result;
    for (int i = 0; i < n; i++) {
        result.append(data[i]);
    }
    return result;
}

MyStringClass MyString::right(int n) const {
    if (n <= 0) return MyStringClass("");
    
    int len = data.getLength();
    if (n >= len) {
        return MyStringClass(data);
    }
    
    MyStringClass result;
    int start = len - n;
    for (int i = start; i < len; i++) {
        result.append(data[i]);
    }
    return result;
}

// substr: pos được hiểu là 1-based (pos=1 => ký tự đầu)
MyStringClass MyString::substr(int pos, int len) const {
    if (len <= 0) return MyStringClass("");
    if (pos <= 0) pos = 1; // bảo đảm bắt đầu từ 1
    
    int dataLen = data.getLength();
    int start = pos - 1; // chuyển sang 0-based
    
    if (start >= dataLen) return MyStringClass("");
    if (start < 0) start = 0;
    
    int end = start + len;
    if (end > dataLen) end = dataLen;
    
    MyStringClass result;
    for (int i = start; i < end; i++) {
        result.append(data[i]);
    }
    return result;
}

// Thông tin khác
int MyString::length() const {
    return data.getLength();
}

MyStringClass MyString::getData() const {
    return data;
}