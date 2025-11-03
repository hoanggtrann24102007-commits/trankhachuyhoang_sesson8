#include <stdio.h>

int main() {
    int rows, cols;

    printf("Nhap so hang: ");
    scanf("%d", &rows);
    printf("Nhap so cot: ");
    scanf("%d", &cols);

  
    if (rows <= 0 || cols <= 0) {
        printf("So hang va so cot phai lon hon 0!\n");
        return 1;
    }

    int arr[rows][cols]; 

  
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("Nhap phan tu tai vi tri [%d][%d]: ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }

   
    printf("\nMa tran vua nhap la:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%5d", arr[i][j]); 
        }
        printf("\n");
    }

    return 0;
}

