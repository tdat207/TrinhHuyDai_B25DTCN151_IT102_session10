#include <stdio.h>

int main() {
    int n, x;
    
    int flag = 0;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
	
	int arr[n];
	
    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu cua mang %d: ", i);
		scanf("%d", &arr[i]);

    }

    printf("Nhap so can tim: ");
    scanf("%d", &x);

    for (int i = 0; i < n; i++) {
        if (arr[i] == x) {
            printf("Tim thay tai vi tri: %d\n", i);
            flag = 1;
            break;
        }
    }

    if (flag == 0) {
        printf("Khong tim thay!!!!!!\n");
    }

    return 0;
}

