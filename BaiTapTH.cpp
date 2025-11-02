#include <stdio.h>

int main() {
    int a[100];
    int n, choice, pos, value, i, found;

    printf("Nhap so phan tu ban dau: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    do {
        printf("\n------------------ Quan ly danh sach so nguyen ------------------\n");
        printf("1. Them phan tu vao vi tri bat ky\n");
        printf("2. Xoa phan tu o vi tri bat ky\n");
        printf("3. Cap nhat gia tri tai vi tri bat ky\n");
        printf("4. Tim kiem phan tu trong mang\n");
        printf("5. Hien thi mang\n");
        printf("6. Thoat chuong trinh\n");
        printf("----------------------------------------------------------------\n");
        printf("Chon chuc nang (1-6): ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                // Thêm ph?n t?
                printf("Nhap vi tri can them (0 - %d): ", n);
                scanf("%d", &pos);
                if (pos < 0 || pos > n) {
                    printf("Vi tri khong hop le!\n");
                } else {
                    printf("Nhap gia tri can them: ");
                    scanf("%d", &value);
                    for (i = n; i > pos; i--) {
                        a[i] = a[i - 1];
                    }
                    a[pos] = value;
                    n++;
                    printf("Da them thanh cong!\n");
                }
                break;

            case 2:
                // Xóa ph?n t?
                printf("Nhap vi tri can xoa (0 - %d): ", n - 1);
                scanf("%d", &pos);
                if (pos < 0 || pos >= n) {
                    printf("Vi tri khong hop le!\n");
                } else {
                    for (i = pos; i < n - 1; i++) {
                        a[i] = a[i + 1];
                    }
                    n--;
                    printf("Da xoa thanh cong!\n");
                }
                break;

            case 3:
                // C?p nh?t giá tr?
                printf("Nhap vi tri can cap nhat (0 - %d): ", n - 1);
                scanf("%d", &pos);
                if (pos < 0 || pos >= n) {
                    printf("Vi tri khong hop le!\n");
                } else {
                    printf("Nhap gia tri moi: ");
                    scanf("%d", &value);
                    a[pos] = value;
                    printf("Da cap nhat thanh cong!\n");
                }
                break;

            case 4:
                // T?m ki?m ph?n t?
                printf("Nhap gia tri can tim: ");
                scanf("%d", &value);
                found = 0;
                for (i = 0; i < n; i++) {
                    if (a[i] == value) {
                        printf("Phan tu %d duoc tim thay tai vi tri %d\n", value, i);
                        found = 1;
                    }
                }
                if (!found)
                    printf("Khong tim thay phan tu %d trong mang.\n", value);
                break;

            case 5:
                // Hi?n th? m?ng
                printf("Mang hien tai: ");
                for (i = 0; i < n; i++) {
                    printf("%d ", a[i]);
                }
                printf("\n");
                break;

            case 6:
                printf("Thoat chuong trinh.\n");
                break;

            default:
                printf("Lua chon khong hop le! Vui long chon lai.\n");
        }

    } while (choice != 6);

    return 0;
}
