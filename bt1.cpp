#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<ctype.h>
void inputArrat(int *arr, int *n);
void displayArray(int *arr, int n);
int findMax(int *arr, int n);
int main(){
	int arr[100];
	int n;
	inputArrat(arr, &n);
	displayArray(arr, n);
	int max = findMax(arr, n);
	printf("\nPhan tu lon nhat trong mang: %d", max);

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
	printf("Cac phan tu trong mang:\n");
	for(int i = 0; i < n; i++){
		printf("%d ", *(arr + i));
	}
}
int findMax(int *arr, int n){
	int max = *(arr+0);
	for(int i=1;i<n;i++){
		if(max<*(arr+i)){
			max = *(arr+i);
		}
	}
	return max;
}
