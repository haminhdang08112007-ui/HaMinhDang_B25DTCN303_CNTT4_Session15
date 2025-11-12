#include <stdio.h>

// Hàm tính t?ng các ph?n t? trong m?ng
int tinhTongMang(int arr[], int n) {
    int tong = 0;
    for (int i = 0; i < n; i++) {
        tong += arr[i];
    }
    return tong;
}

int main() {
    int n;
    int arr[100];

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    printf("Nhap cac phan tu cua mang:\n");
    for (int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    int tong = tinhTongMang(arr, n);

    printf("\nTong cac phan tu trong mang la: %d\n", tong);

    return 0;
}

