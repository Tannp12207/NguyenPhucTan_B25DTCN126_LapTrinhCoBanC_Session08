#include <stdio.h>

int main() {
    int arr[5];
    int i, coSoChan = 0;

    // Nh?p giá tr? cho m?ng
    printf("Nhap 5 so nguyen:\n");
    for (i = 0; i < 5; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    // In ra các ph?n t? ch?n
    printf("Cac phan tu chan trong mang la: ");
    for (i = 0; i < 5; i++) {
        if (arr[i] % 2 == 0) {
            printf("%d ", arr[i]);
            coSoChan = 1;
        }
    }

    // N?u không có s? ch?n
    if (coSoChan == 0) {
        printf("\nMang khong chua so chan.");
    }

    return 0;
}
