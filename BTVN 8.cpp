#include <stdio.h>

int main() {
    int hang, cot, i, j;

    // Nh?p s? hàng và s? c?t
    printf("Nhap so hang: ");
    scanf("%d", &hang);
    printf("Nhap so cot: ");
    scanf("%d", &cot);

    // Ki?m tra ði?u ki?n h?p l?
    if (hang <= 0 || cot <= 0 || hang > 100 || cot > 100) {
        printf("Kich thuoc mang khong hop le!");
        return 0;
    }

    int arr[hang][cot];

    // Nh?p giá tr? cho t?ng ph?n t? trong m?ng 2 chi?u
    printf("\nNhap cac phan tu cua mang:\n");
    for (i = 0; i < hang; i++) {
        for (j = 0; j < cot; j++) {
            printf("arr[%d][%d] = ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }

    // In m?ng ra màn h?nh theo d?ng ma tr?n
    printf("\nMang 2 chieu vua nhap la:\n");
    for (i = 0; i < hang; i++) {
        for (j = 0; j < cot; j++) {
            printf("%4d", arr[i][j]);
        }
        printf("\n");
    }

    return 0;
}
