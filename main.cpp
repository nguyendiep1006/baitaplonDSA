#include "MyString.h"
#include <iostream>
#include <string>
#include <cstring>
using namespace std;

int main() {
    MyString s;
    int choice;
    char temp[1000];
    
    cout << "\n=== LOP XAU KY TU ===\n\n";
    
    // Bắt buộc nhập xâu từ bàn phím trước
    do {
        cout << "Nhap xau ky tu tu ban phim: ";
        cin.getline(temp, 1000);
        if (strlen(temp) == 0) {
            cout << "Xau khong duoc de trong! Vui long nhap lai.\n\n";
        }
    } while (strlen(temp) == 0);
    
    s.setData(temp);
    
    cout << "\nXau ban dau: \"";
    s.xuat();
    cout << "\"\n";
    cout << "Do dai: " << s.length() << "\n\n";
    
    // Menu các thao tác
    do {
        cout << "=== MENU ===\n";
        cout << "1. trim() - Cat khoang trang 2 dau\n";
        cout << "2. removeExtraSpaces() - Cat khoang trang thua\n";
        cout << "3. toUpper() - Chuyen thanh chu HOA\n";
        cout << "4. toLower() - Chuyen thanh chu thuong\n";
        cout << "5. append() - Noi them xau\n";
        cout << "6. left(n) - Lay n ky tu ben trai\n";
        cout << "7. right(n) - Lay n ky tu ben phai\n";
        cout << "8. substr(pos, len) - Lay xau con\n";
        cout << "9. Nhap xau moi\n";
        cout << "0. Thoat\n";
        cout << "Chon: ";
        cin >> choice;
        cin.ignore(); // Xóa ký tự xuống dòng còn lại
        
        switch(choice) {
            case 1: {
                MyString temp = s;
                cout << "\nTruoc: \""; temp.xuat(); cout << "\"\n";
                s.trim();
                cout << "Sau:   \""; s.xuat(); cout << "\"\n\n";
                break;
            }
            case 2: {
                MyString temp = s;
                cout << "\nTruoc: \""; temp.xuat(); cout << "\"\n";
                s.removeExtraSpaces();
                cout << "Sau:   \""; s.xuat(); cout << "\"\n\n";
                break;
            }
            case 3: {
                MyString temp = s;
                cout << "\nTruoc: \""; temp.xuat(); cout << "\"\n";
                s.toUpper();
                cout << "Sau:   \""; s.xuat(); cout << "\"\n\n";
                break;
            }
            case 4: {
                MyString temp = s;
                cout << "\nTruoc: \""; temp.xuat(); cout << "\"\n";
                s.toLower();
                cout << "Sau:   \""; s.xuat(); cout << "\"\n\n";
                break;
            }
            case 5: {
                cout << "\nNhap xau muon noi them: ";
                cin.getline(temp, 1000);
                cout << "Truoc: \""; s.xuat(); cout << "\"\n";
                s.append(temp);
                cout << "Sau:   \""; s.xuat(); cout << "\"\n\n";
                break;
            }
            case 6: {
                int n;
                cout << "\nNhap so ky tu muon lay: ";
                cin >> n;
                cin.ignore();
                cout << "Xau hien tai: \""; s.xuat(); cout << "\"\n";
                cout << "left(" << n << "): \""; s.left(n).output(); cout << "\"\n\n";
                break;
            }
            case 7: {
                int n;
                cout << "\nNhap so ky tu muon lay: ";
                cin >> n;
                cin.ignore();
                cout << "Xau hien tai: \""; s.xuat(); cout << "\"\n";
                cout << "right(" << n << "): \""; s.right(n).output(); cout << "\"\n\n";
                break;
            }
            case 8: {
                int pos, len;
                cout << "\nNhap vi tri bat dau (pos): ";
                cin >> pos;
                cout << "Nhap do dai (len): ";
                cin >> len;
                cin.ignore();
                cout << "Xau hien tai: \""; s.xuat(); cout << "\"\n";
                cout << "substr(" << pos << ", " << len << "): \""; s.substr(pos, len).output(); cout << "\"\n\n";
                break;
            }
            case 9: {
                cout << "\nNhap xau moi: ";
                cin.getline(temp, 1000);
                s.setData(temp);
                cout << "Xau moi: \""; s.xuat(); cout << "\"\n";
                cout << "Do dai: " << s.length() << "\n\n";
                break;
            }
            case 0: {
                cout << "\n=== THOAT ===\n";
                break;
            }
            default: {
                cout << "\nLua chon khong hop le!\n\n";
                break;
            }
        }
    } while(choice != 0);
    
    cout << "\nNhan phim bat ky de thoat...";
    cin.get();
    
    return 0;
}
