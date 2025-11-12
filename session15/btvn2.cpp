#include <stdio.h>

// Hàm tính t?ng các ch? s? c?a m?t s? nguyên
int tongChuSo(int n) {
    int tong = 0;

    // L?y giá tr? tuy?t ð?i ð? x? l? c? s? âm
    if (n < 0) n = -n;

    while (n > 0) {
        tong += n % 10;  // C?ng ch? s? cu?i
        n /= 10;         // B? ch? s? cu?i
    }

    return tong;
}

int main() {
    int so;

    printf("Nhap mot so nguyen: ");
    scanf("%d", &so);

    printf("Tong cac chu so cua %d la: %d\n", so, tongChuSo(so));

    return 0;
}

