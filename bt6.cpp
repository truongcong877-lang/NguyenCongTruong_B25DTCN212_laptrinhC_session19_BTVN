#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<ctype.h>
void copyArray(int *src, int *dest, int n);
void inputArray(int *arr, int n);
void displayArray(int *arr, int n);

int main() {
    int n;
    
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int A[n], B[n];
    
    printf("Nhap gia tri cho mang A:\n");
    inputArray(A, n);

    copyArray(A, B, n);
    
    printf("\nMang B sau khi sao chep tu A:\n");
    displayArray(B, n);
    
    return 0;
}

void copyArray(int *src, int *dest, int n) {
    for (int i = 0; i < n; i++) {
        dest[i] = src[i];
    }
}

void inputArray(int *arr, int n) {
    for (int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }
}

void displayArray(int *arr, int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

