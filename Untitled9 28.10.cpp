#include <stdio.h>

int main(void) {
    int ngayCong, chucVu;
    double heSoLuong;
    long long phuCap = 0, thuong = 0, luong;
    const long long LUONG_NGAY = 160000;   // 160,000 VND/ngay

    // Nhap du lieu (khong dau)
    printf("Nhap so ngay cong: ");
    if (scanf("%d", &ngayCong) != 1) return 0;

    printf("Nhap he so luong: ");
    if (scanf("%lf", &heSoLuong) != 1) return 0;

    printf("Nhap chuc vu (1: Nhan vien, 2: To truong, 3: Quan ly): ");
    if (scanf("%d", &chucVu) != 1) return 0;

    // Phu cap theo chuc vu
    switch (chucVu) {
        case 1: phuCap = 500000;  break;
        case 2: phuCap = 1000000; break;
        case 3: phuCap = 2000000; break;
        default:
            printf("Loi: Chuc vu khong hop le\n");
            return 0;
    }

    // Thuong ngay cong vuot 26
    if (ngayCong > 26) thuong = (long long)(ngayCong - 26) * 200000;

    // Tinh tong luong
    luong = (long long)(ngayCong * LUONG_NGAY * heSoLuong) + phuCap + thuong;

    // Xuat ket qua
    printf("Phu cap: %lld VND\n", phuCap);
    printf("Thuong : %lld VND\n", thuong);
    printf("Tong luong: %lld VND\n", luong);

    return 0;
}

