#include <stdio.h>

// Hàm lo?i b? các ph?n t? trùng l?p trong m?ng
int removeDuplicates(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        for (int j = i + 1; j < size; ) {
            if (arr[i] == arr[j]) {
                // D?ch các ph?n t? bên ph?i sang trái ð? xóa arr[j]
                for (int k = j; k < size - 1; k++) {
                    arr[k] = arr[k + 1];
                }
                size--; // Gi?m kích thý?c m?ng sau khi xóa
            } else {
                j++; // Ch? tãng j khi KHÔNG xóa ph?n t?
            }
        }
    }
    return size; // Tr? v? kích thý?c m?ng m?i
}

int main() {
    int arr[100];
    int n;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    printf("Nhap cac phan tu cua mang:\n");
    for (int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    n = removeDuplicates(arr, n); // G?i hàm lo?i b? trùng l?p

    printf("\nMang sau khi loai bo trung lap:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    printf("\nSo phan tu con lai sau khi loai trung lap: %d\n", n);

    return 0;
}

