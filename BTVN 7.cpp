#include <stdio.h>

int main() {
    int n, i;

    // Nh?p s? ph?n t? c?a m?ng
    printf("Nhap so phan tu cua mang (toi da 100): ");
    scanf("%d", &n);

    if (n <= 0 || n > 100) {
        printf("So phan tu khong hop le!");
        return 0;
    }

    int arr[n];

    // Nh?p t?ng ph?n t?, ch? ch?p nh?n s? l?
    for (i = 0; i < n; i++) {
        do {
            printf("Nhap arr[%d] (so le): ", i);
            scanf("%d", &arr[i]);
            if (arr[i] % 2 == 0) {
                printf("Gia tri khong hop le! Vui long nhap lai so le.\n");
            }
        } while (arr[i] % 2 == 0);
    }

    // In m?ng sau khi nh?p xong
    printf("\nCac phan tu trong mang la:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}
