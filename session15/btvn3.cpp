#include <stdio.h>

// Hàm ð?o ngý?c s? nguyên
int daoNguocSo(int n) {
    int soDao = 0;
    int dau = 1;

    // X? l? s? âm
    if (n < 0) {
        dau = -1;
        n = -n;
    }

    while (n > 0) {
        soDao = soDao * 10 + n % 10;  // L?y ch? s? cu?i và thêm vào k?t qu?
        n /= 10;                       // B? ch? s? cu?i
    }

    return soDao * dau;  // Tr? v? k?t qu?, gi? nguyên d?u
}

int main() {
    int so;

    printf("Nhap mot so nguyen: ");
    scanf("%d", &so);

    printf("So dao nguoc cua %d la: %d\n", so, daoNguocSo(so));

    return 0;
}

