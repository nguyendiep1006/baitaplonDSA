#include "MyStringClass.h"
#include <iostream>
using namespace std;

// Constructor mặc định
MyStringClass::MyStringClass() {
    capacity = 16;
    length = 0;
    data = new char[capacity];
    data[0] = '\0';
}

// Constructor từ mảng char
MyStringClass::MyStringClass(const char* s) {
    if (!s) {
        capacity = 16;
        length = 0;
        data = new char[capacity];
        data[0] = '\0';
        return;
    }
    
    // Đếm độ dài (tự code, không dùng strlen)
    length = 0;
    while (s[length] != '\0') length++;
    
    capacity = length + 16;
    data = new char[capacity];
    
    // Sao chép (tự code, không dùng strcpy)
    for (int i = 0; i < length; i++) {
        data[i] = s[i];
    }
    data[length] = '\0';
}

// Constructor từ string (chỉ để nhập từ cin)
MyStringClass::MyStringClass(const string& s) {
    length = s.length();
    capacity = length + 16;
    data = new char[capacity];
    for (int i = 0; i < length; i++) {
        data[i] = s[i];
    }
    data[length] = '\0';
}

// Copy constructor
MyStringClass::MyStringClass(const MyStringClass& other) {
    length = other.length;
    capacity = other.capacity;
    data = new char[capacity];
    for (int i = 0; i <= length; i++) {
        data[i] = other.data[i];
    }
}

// Destructor
MyStringClass::~MyStringClass() {
    delete[] data;
}

// Toán tử gán
MyStringClass& MyStringClass::operator=(const MyStringClass& other) {
    if (this == &other) return *this;
    
    delete[] data;
    length = other.length;
    capacity = other.capacity;
    data = new char[capacity];
    for (int i = 0; i <= length; i++) {
        data[i] = other.data[i];
    }
    return *this;
}

MyStringClass& MyStringClass::operator=(const char* s) {
    if (!s) {
        clear();
        return *this;
    }
    
    int newLen = 0;
    while (s[newLen] != '\0') newLen++;
    
    if (newLen >= capacity) {
        delete[] data;
        capacity = newLen + 16;
        data = new char[capacity];
    }
    
    length = newLen;
    for (int i = 0; i < length; i++) {
        data[i] = s[i];
    }
    data[length] = '\0';
    return *this;
}

// Mở rộng mảng
void MyStringClass::resize(int newCap) {
    if (newCap <= capacity) return;
    
    char* newData = new char[newCap];
    for (int i = 0; i <= length; i++) {
        newData[i] = data[i];
    }
    delete[] data;
    data = newData;
    capacity = newCap;
}

// Lấy độ dài
int MyStringClass::getLength() const {
    return length;
}

// Truy cập ký tự (chỉ đọc)
char MyStringClass::operator[](int i) const {
    if (i < 0 || i >= length) return '\0';
    return data[i];
}

// Truy cập ký tự (có thể sửa)
char& MyStringClass::operator[](int i) {
    return data[i];
}

// Nối mảng char
void MyStringClass::append(const char* s) {
    if (!s) return;
    
    int sLen = 0;
    while (s[sLen] != '\0') sLen++;
    if (sLen == 0) return;
    
    if (length + sLen >= capacity) {
        resize(length + sLen + 16);
    }
    
    for (int i = 0; i < sLen; i++) {
        data[length + i] = s[i];
    }
    length += sLen;
    data[length] = '\0';
}

// Nối 1 ký tự
void MyStringClass::append(char c) {
    if (length + 1 >= capacity) {
        resize(capacity + 16);
    }
    data[length] = c;
    length++;
    data[length] = '\0';
}

// Xóa toàn bộ
void MyStringClass::clear() {
    length = 0;
    data[0] = '\0';
}

// Nhập từ cin
void MyStringClass::input() {
    string temp;
    getline(cin, temp);
    *this = temp.c_str();
}

// Xuất ra cout
void MyStringClass::output() const {
    for (int i = 0; i < length; i++) {
        cout << data[i];
    }
}
