#include <stdio.h>
#include <math.h>

// Hàm ki?m tra s? nguyên t?
int laSoNguyenTo(int n) {
    if (n < 2)
        return 0;
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0)
            return 0;
    }
    return 1;
}

int main() {
    int n, i;

    // Nh?p s? ph?n t? c?a m?ng
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    if (n <= 0 || n > 100) {
        printf("So phan tu khong hop le!");
        return 0;
    }

    int arr[n];

    // Nh?p t?ng ph?n t? c?a m?ng
    for (i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    // In m?ng sau khi nh?p
    printf("\nMang sau khi nhap la: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    // In ra các s? nguyên t? trong m?ng
    printf("\nCac so nguyen to trong mang la: ");
    int coSoNguyenTo = 0;
    for (i = 0; i < n; i++) {
        if (laSoNguyenTo(arr[i])) {
            printf("%d ", arr[i]);
            coSoNguyenTo = 1;
        }
    }

    if (!coSoNguyenTo) {
        printf("Khong co so nguyen to nao trong mang.");
    }

    return 0;
}
