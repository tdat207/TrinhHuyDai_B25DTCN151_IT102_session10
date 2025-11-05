#include <stdio.h>

int main() {
    int n, value;
    int a[1000];
    int count = 0;

    printf("Nhap so phan tu: ");
    scanf("%d", &n);

    printf("Nhap cac phan tu: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    printf("Nhap gia tri can tim: ");
    scanf("%d", &value);

    for (int i = 0; i < n; i++) {
        if (a[i] == value) {
            count++;
        }
    }

    printf("So lan xuat hien cua %d la: %d\n", value, count);

    return 0;
}

