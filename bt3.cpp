#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<ctype.h>
void inputArray(int *arr, int *n);
void displayArray(int *arr, int n);
float average(int *arr, int n);
int main(){
	int arr[100];
	int n;
	float avg;
	inputArray(arr, &n);
	displayArray(arr, n);
	avg = average(arr, n);
	printf("\nSo trung binh cong cua mang: %.1f", avg);

return 0;
}
void inputArray(int *arr, int *n){
	do{
		printf("Nhap so phan tu: ");
		scanf("%d", n);
		if(*n <= 0 || *n > 100){
			printf("Loi");
		}
	}while(*n <= 0|| *n > 100);
	for(int i = 0; i < *n; i++){
		printf("Nhap phan tu arr[%d]= ",i);
		scanf("%d", (arr + i));
	}
}
void displayArray(int *arr, int n){
	printf("Cac phan tu trong mang: ");
	for(int i = 0; i < n; i++){
		printf("%d ", *(arr + i));
	}
}
float average(int *arr, int n){
	float sum = 0;
	for(int i=0;i<n;i++){
		sum += *(arr+i);
	}
	return sum / n;
}
