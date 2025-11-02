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

    // Gi? s? ph?n t? ð?u tiên là l?n nh?t và nh? nh?t
    int max = arr[0];
    int min = arr[0];

    // T?m ph?n t? l?n nh?t và nh? nh?t
    for (i = 1; i < n; i++) {
        if (arr[i] > max)
            max = arr[i];
        if (arr[i] < min)
            min = arr[i];
    }

    // In k?t qu?
    printf("\nPhan tu lon nhat trong mang la: %d", max);
    printf("\nPhan tu nho nhat trong mang la: %d", min);

    return 0;
}







