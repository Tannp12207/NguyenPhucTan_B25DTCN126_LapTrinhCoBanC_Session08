#include <stdio.h>

int main() {
    int n, i;

    // Nh?p s? ph?n t? c?a m?ng
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    // Ki?m tra s? ph?n t? h?p l?
    if (n <= 0) {
        printf("So phan tu khong hop le!");
        return 0;
    }

    int arr[n]; // Khai báo m?ng có n ph?n t?

    // Nh?p t?ng ph?n t? c?a m?ng
    printf("Nhap cac phan tu cua mang:\n");
    for (i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    // In l?i toàn b? m?ng ð? ki?m tra
    printf("\nCac phan tu trong mang la: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}
