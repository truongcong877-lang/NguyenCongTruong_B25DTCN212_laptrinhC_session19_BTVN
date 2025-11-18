#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<ctype.h>
void inputArray(int *arr, int *n);
void displayArray(int *arr, int n);
int countValue(int *arr, int n, int x);
int main(){
	int arr[100];
	int n;
	int x, result;
	inputArray(arr, &n);
	displayArray(arr, n);
	printf("\nNhap gia tri can tim: ");
	scanf("%d", &x);
	result = countValue(arr, n, x);
	printf("\nGia tri %d xuat hien %d lan trong mang", x, result);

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
int countValue(int *arr, int n, int x){
	int count = 0;
	for(int i = 0; i < n; i++){
		if(*(arr + i) == x){
			count++;
		}
	}
	return count;
}
