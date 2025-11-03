#include <stdio.h>

int main() {
  
    int arr[5] = {3, 8, 11, 4, 7};
    int foundEven = 0; 
    printf("Cac so chan trong mang la: ");

   
    for (int i = 0; i < 5; i++) {
        if (arr[i] % 2 == 0) {
            printf("%d ", arr[i]);
            foundEven = 1;
        }
    }

   
    if (!foundEven)
        printf("Mang khong chua so chan.");

    printf(

