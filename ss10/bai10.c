#include <stdio.h>

int main() {
    int n, x;
    int a[1000];
    int i, j, min, minIndex;
    
    printf("Nhap so phan tu: ");
    scanf("%d", &n);

    printf("Nhap cac phan tu: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    printf("Nhap so can tim: ");
    scanf("%d", &x);

 
    min = a[0];
    for (i = 1; i < n; i++) {
        if (a[i] < min) {
            min = a[i];
        }
    }
    printf("So nguyen nho nhat trong mang la: %d\n", min);

    
    for (i = 0; i < n - 1; i++) {
        minIndex = i;
        for (j = i + 1; j < n; j++) {
            if (a[j] < a[minIndex]) {
                minIndex = j;
            }
        }
        int temp = a[i];
        a[i] = a[minIndex];
        a[minIndex] = temp;
    }

    printf("Mang sau khi sap xep theo thu tu tang dan:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");

   
    int left = 0, right = n - 1, mid, found = 0;
    while (left <= right) {
        mid = (left + right) / 2;
        if (a[mid] == x) {
            printf("Phan tu %d co chi so %d trong mang da sap xep.", x, mid);
            found = 1;
            break;
        } else if (a[mid] < x) {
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

