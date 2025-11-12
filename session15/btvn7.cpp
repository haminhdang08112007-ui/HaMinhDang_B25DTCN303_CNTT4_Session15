#include <stdio.h>

// Hàm t?m ki?m nh? phân
int binarySearch(int arr[], int n, int x) {
    int left = 0, right = n - 1;

    while (left <= right) {
        int mid = (left + right) / 2;

        if (arr[mid] == x)
            return mid;  // T?m th?y, tr? v? ch? s?
        else if (arr[mid] < x)
            left = mid + 1;  // T?m bên ph?i
        else
            right = mid - 1; // T?m bên trái
    }

    return -1; // Không t?m th?y
}

int main() {
    int n, x;
    int arr[100];

    printf("Nhap so phan tu cua mang (mang da duoc sap xep tang dan): ");
    scanf("%d", &n);

    printf("Nhap cac phan tu cua mang (theo thu tu tang dan):\n");
    for (int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    printf("\nNhap gia tri can tim: ");
    scanf("%d", &x);

    int result = binarySearch(arr, n, x);

    if (result != -1)
        printf("\nTim thay %d tai vi tri chi so %d\n", x, result);
    else
        printf("\nKhong tim thay %d trong mang\n", x);

    return 0;
}

