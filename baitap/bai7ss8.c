#include <stdio.h>

int main() {
    int n;


    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

 
    if (n <= 0) {
        printf("So phan tu phai lon hon 0!\n");
        return 1;
    }

    int arr[n];

    for (int i = 0; i < n; i++) {
        int temp;
        while (1) {
            printf("Nhap phan tu thu %d (so le): ", i + 1);
            scanf("%d", &temp);

            if (temp % 2 != 0) {  
                arr[i] = temp;
                break; 
            } else {
                printf("Gia tri khong hop le! Vui long nhap mot so le.\n");
            }
        }
    }

    printf("\nCac phan tu trong mang la:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    printf("\n");

    return 0;
}

