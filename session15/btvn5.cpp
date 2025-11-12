#include <stdio.h>

// Hàm t?m ph?n t? xu?t hi?n nhi?u nh?t trong m?ng
void timPhanTuNhieuNhat(int arr[], int n, int *phanTu, int *soLan) {
    int maxCount = 0;  // Lýu s? l?n xu?t hi?n l?n nh?t
    int value = arr[0]; // Lýu giá tr? có t?n su?t l?n nh?t

    for (int i = 0; i < n; i++) {
        int count = 1; // Ð?m s? l?n xu?t hi?n c?a arr[i]
        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
            }
        }
        // C?p nh?t n?u t?m th?y ph?n t? có s? l?n xu?t hi?n l?n hõn
        if (count > maxCount) {
            maxCount = count;
            value = arr[i];
        }
    }

    *phanTu = value;
    *soLan = maxCount;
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

    int phanTu, soLan;
    timPhanTuNhieuNhat(arr, n, &phanTu, &soLan);

    printf("\nPhan tu xuat hien nhieu nhat la: %d\n", phanTu);
    printf("So lan xuat hien: %d\n", soLan);

    return 0;
}

