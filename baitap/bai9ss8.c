#include <stdio.h>

int main() {
    int rows, cols;


    printf("Nhap so hang: ");
    scanf("%d", &rows);
    printf("Nhap so cot: ");
    scanf("%d", &cols);


    if (rows <= 0 || cols <= 0) {
        printf("So hang va cot phai lon hon 0!\n");
        return 1;
    }

    int arr[rows][cols];

 
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("Nhap phan tu [%d][%d]: ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }

    printf("\nMang sau khi nhap la:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%3d", arr[i][j]);
        }
        printf("\n");
    }

    printf("\nCac phan tu cua mang nam tren duong bien la:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
           
          
            if (i == 0 || i == rows - 1 || j == 0 || j == cols - 1)
                printf("%3d", arr[i][j]);
            else
                printf("   "); 
        }
        printf("\n");
    }

    return 0;
}

