# Script build tự động cho C++
# Tự động tìm tất cả file .cpp và build thành executable

$cppFiles = Get-ChildItem -Path . -Filter "*.cpp" | Where-Object { $_.Name -ne "build.ps1" }
$outputDir = "build\Debug"
$outputFile = "$outputDir\outDebug.exe"

# Tạo thư mục build nếu chưa có
if (-not (Test-Path $outputDir)) {
    New-Item -ItemType Directory -Path $outputDir -Force | Out-Null
}

# Kiểm tra xem có file .cpp nào không
if ($cppFiles.Count -eq 0) {
    Write-Host "Không tìm thấy file .cpp nào!" -ForegroundColor Red
    exit 1
}

# Lấy danh sách tên file
$fileList = $cppFiles | ForEach-Object { $_.Name }

Write-Host "Đang build các file:" -ForegroundColor Green
$fileList | ForEach-Object { Write-Host "  - $_" }

# Build với g++
$gccArgs = @("-g", "-Wall", "-Wextra", "-std=c++17") + $fileList + @("-o", $outputFile)

Write-Host "`nĐang compile..." -ForegroundColor Yellow
& g++ $gccArgs

if ($LASTEXITCODE -eq 0) {
    Write-Host "`nBuild thành công! Output: $outputFile" -ForegroundColor Green
    exit 0
} else {
    Write-Host "`nBuild thất bại!" -ForegroundColor Red
    exit 1
}

