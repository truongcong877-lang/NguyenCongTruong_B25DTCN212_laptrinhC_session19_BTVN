#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<ctype.h>
void inputArrat(int *arr, int *n);
void displayArray(int *arr, int n);
void countEvenOdd(int *arr, int n, int *even, int *odd);
int main(){
	int arr[100];
	int n;
	int even, odd;
	inputArrat(arr, &n);
	displayArray(arr, n);
	countEvenOdd(arr, n, &even, &odd);
	printf("\nSo phan tu chan cua mang: %d", even);
	printf("\nSo phan tu le cua mang: %d", odd);

return 0;
}
void inputArrat(int *arr, int *n){
	do{
		printf("Nhap so phan tu trong mang: ");
		scanf("%d", n);
		if(*n <= 0 || *n >100){
			printf("Nhap lai so phan tu!\n");
		}
	}while(*n <= 0 || *n > 100);
	for (int i = 0; i < *n; i++){
		printf("\nNhap phan tu arr[%d]= ",i);
		scanf("%d", (arr + i));
	}
}
void displayArray(int *arr, int n){
	printf("\nCac phan tu trong mang:\n");
	for(int i = 0; i < n; i++){
		printf("%d ", *(arr + i));
	}
}
void countEvenOdd(int *arr, int n, int *even, int *odd){
	*even = 0;
	*odd = 0;
	for(int i = 0; i < n; i++){
		if(arr[i] % 2 == 0){
			*even = *even + 1;
		}else{
			*odd = *odd + 1;
		}
	}
}
