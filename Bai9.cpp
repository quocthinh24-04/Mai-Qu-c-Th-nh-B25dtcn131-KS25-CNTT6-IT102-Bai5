#include <stdio.h>

int main() {
    float HeSoLuong;
    int NgayCong, ChucVu;
    float PhuCap = 0, Thuong = 0, Luong = 0;

    printf("Nhap he so luong: ");
    scanf("%f", &HeSoLuong);

    printf("Nhap so ngay cong trong thang: ");
    scanf("%d", &NgayCong);

    printf("Nhap chuc vu (1: Nhan vien, 2: To truong, 3: Quan ly): ");
    scanf("%d", &ChucVu);
    switch (ChucVu) {
        case 1: PhuCap = 500000; break;
        case 2: PhuCap = 1000000; break;
        case 3: PhuCap = 2000000; break;
        default:
            printf("Chuc vu khong hop le!\n");
            return 0;
    }
    if (NgayCong > 26)
        Thuong = (NgayCong - 26) * 200000;
    Luong = NgayCong * 160000 * HeSoLuong + PhuCap + Thuong;
    printf("\n--- Ket qua ---\n");
    printf("Phu cap: %.0f VND\n", PhuCap);
    printf("Thuong: %.0f VND\n", Thuong);
    printf("Tong luong: %.0f VND\n", Luong);

    return 0;
}

