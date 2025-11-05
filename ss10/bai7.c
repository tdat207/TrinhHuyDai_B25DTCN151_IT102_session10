#include <stdio.h>

int main() {
    int n, value;
    int a[1000];
    int left, right, mid;
    int found = 0;

    printf("Nhap so phan tu: ");
    scanf("%d", &n);

    printf("Nhap cac phan tu da sap xep tang dan: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    printf("Nhap gia tri can tim: ");
    scanf("%d", &value);

    left = 0;
    right = n - 1;

    while (left <= right) {
        mid = (left + right) / 2;

        if (a[mid] == value) {
            printf("Tim thay tai vi tri: %d\n", mid);
            found = 1;
            break;
        }
        else if (a[mid] < value) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    if (!found) {
        printf("Khong tim thay");
    }

    return 0;
}

