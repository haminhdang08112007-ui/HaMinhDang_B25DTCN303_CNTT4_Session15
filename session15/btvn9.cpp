#include <stdio.h>

int findLeastFrequent(int arr[], int size) {
    int minCount = size + 1; // kh?i t?o giá tr? l?n
    int element = arr[0];    // ph?n t? có t?n su?t nh? nh?t

    // Duy?t t?ng ph?n t? trong m?ng
    for (int i = 0; i < size; i++) {
        int count = 1; // ð?m s? l?n xu?t hi?n c?a arr[i]

        // Ð?m t?n su?t c?a arr[i]
        for (int j = i + 1; j < size; j++) {
            if (arr[i] == arr[j])
                count++;
        }

        // Ki?m tra xem arr[i] ð? ðý?c xét trý?c ðó chýa
        int alreadyChecked = 0;
        for (int k = 0; k < i; k++) {
            if (arr[k] == arr[i]) {
                alreadyChecked = 1;
                break;
            }
        }

        // N?u chýa xét, c?p nh?t ph?n t? có t?n su?t nh? nh?t
        if (!alreadyChecked && count < minCount) {
            minCount = count;
            element = arr[i];
        }
    }

    printf("Phan tu xuat hien it nhat: %d (xuat hien %d lan)\n", element, minCount);
    return element;
}

int main() {
    int arr[100], n;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    printf("Nhap cac phan tu cua mang:\n");
    for (int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    findLeastFrequent(arr, n);

    return 0;
}

