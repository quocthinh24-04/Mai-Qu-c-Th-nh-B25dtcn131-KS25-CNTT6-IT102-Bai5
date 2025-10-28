#include <stdio.h>

int main() {
    int age;
    float giaVe = 20000;
    float tienPhaiTra;
    printf("Nhap tuoi hanh khach: ");
    scanf("%d", &age);
    if (age < 0 && age > 120) {
        printf("Loi: tuoi khong hop le!\n");
    } 
    else if (age < 6) {
        tienPhaiTra = 0;
        printf("Tre em duoi 6 tuoi duoc mien phi.\n");
    } 
    else if (age <= 18) {
        tienPhaiTra = giaVe * 0.5;
    } 
    else if (age <= 60) {
        tienPhaiTra = giaVe;
    } 
    else {
        tienPhaiTra = giaVe * 0.7;
    }

    if (age >= 0 && age <= 120)
        printf("So tien phai tra: %.0f VND", tienPhaiTra);

    return 0;
}

