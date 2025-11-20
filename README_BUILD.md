# Hướng dẫn Build và Chạy Code C++

## Cách sử dụng

### 1. Chạy bằng F5 (Khuyến nghị)
- Nhấn **F5** trong VS Code
- Hệ thống sẽ tự động:
  - Tìm tất cả file `.cpp` trong thư mục
  - Build thành file executable
  - Chạy chương trình

### 2. Build thủ công
- Nhấn `Ctrl+Shift+P` → gõ "Tasks: Run Task" → chọn "build"
- Hoặc nhấn `Ctrl+Shift+B` (build task mặc định)

### 3. Chạy script build trực tiếp
```powershell
# PowerShell
.\build.ps1

# Hoặc Command Prompt
build.bat
```

## Cấu trúc file

- `build.ps1` - Script build tự động (PowerShell)
- `build.bat` - Script build tự động (CMD)
- `.vscode/tasks.json` - Cấu hình build tasks
- `.vscode/launch.json` - Cấu hình debug/run

## Tính năng

✅ **Tự động tìm file**: Script tự động tìm tất cả file `.cpp` và build
✅ **Linh hoạt**: Có thể dùng cho bất kỳ bài tập C++ nào
✅ **Không cần chỉnh sửa**: Chỉ cần có file `main.cpp` hoặc file `.cpp` bất kỳ

## Lưu ý

- Đảm bảo đã cài đặt `g++` và `gdb` (MinGW/MSYS2)
- File output sẽ được tạo tại: `build/Debug/outDebug.exe`
- Để clean build, chạy task "clean"

