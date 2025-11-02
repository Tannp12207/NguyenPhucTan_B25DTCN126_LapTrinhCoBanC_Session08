#include <stdio.h>

int main() {
    int hang, cot, i, j;

    // Nh?p s? hàng và s? c?t
    printf("Nhap so hang: ");
    scanf("%d", &hang);
    printf("Nhap so cot: ");
    scanf("%d", &cot);

    if (hang <= 0 || cot <= 0 || hang > 100 || cot > 100) {
        printf("Kich thuoc mang khong hop le!");
        return 0;
    }

    int arr[hang][cot];

    // Nh?p giá tr? cho m?ng
    printf("\nNhap cac phan tu cua mang:\n");
    for (i = 0; i < hang; i++) {
        for (j = 0; j < cot; j++) {
            printf("arr[%d][%d] = ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }

    // In m?ng v?a nh?p
    printf("\nMang sau khi nhap la:\n");
    for (i = 0; i < hang; i++) {
        for (j = 0; j < cot; j++) {
            printf("%4d", arr[i][j]);
        }
        printf("\n");
    }

    // In các ph?n t? n?m trên ðý?ng biên c?a ma tr?n
    printf("\nCac phan tu cua mang nam tren duong bien la:\n");

    // Hàng ð?u
    for (j = 0; j < cot; j++) {
        printf("%d ", arr[0][j]);
    }
    printf("\n");

    // C?t ð?u và c?t cu?i (? gi?a)
    for (i = 1; i < hang - 1; i++) {
        printf("%d", arr[i][0]); // c?t ð?u
        for (j = 1; j < cot - 1; j++) {
            printf("   "); // kho?ng tr?ng gi?a
        }
        if (cot > 1) printf("%d", arr[i][cot - 1]); // c?t cu?i
        printf("\n");
    }

    // Hàng cu?i (n?u có nhi?u hõn 1 hàng)
    if (hang > 1) {
        for (j = 0; j < cot; j++) {
            printf("%d ", arr[hang - 1][j]);
        }
    }

    return 0;
}
