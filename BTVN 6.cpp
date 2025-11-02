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

    // Nh?p giá tr? cho m?ng
    printf("Nhap cac phan tu cua mang:\n");
    for (i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    // Thay ð?i giá tr? m?ng theo yêu c?u
    for (i = 0; i < n; i++) {
        if (arr[i] % 2 == 0) {
            arr[i] += 3; // s? ch?n tãng 3 ðõn v?
        } else {
            arr[i] += 2; // s? l? tãng 2 ðõn v?
        }
    }

    // In m?ng sau khi ð? thay ð?i
    printf("\nMang sau khi thay doi la:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}
