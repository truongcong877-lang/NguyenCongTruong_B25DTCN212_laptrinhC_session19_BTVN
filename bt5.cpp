 #include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<ctype.h>
void inputArray(int *arr, int *n);
void dispalyArray(int *arr, int n);
int compareArrays(int *a, int *b, int n);
int main(){
	int arr[100];
	int n;
	inputArray(arr, &n);
	dispalyArray(arr, n);

return 0;
}
void inputArray(int *arr, int *n){
	do{
		printf("Nhap so phan tu: ");
		scanf("%d", n);
		if(*n <= 0 || *n > 100){
			printf("Loi");
		}
	}while(*n <= 0 || *n > 100);
	for(int i = 0; i < *n; i++){
		printf("arr[%d]= ",i);
		scanf("%d", (arr + i));
	}
}
void dispalyArray(int *arr, int n){
	printf("Cac phan tu trong mang:\n");
	for(int i = 0; i < n; i++){
		printf("%d ", *(arr + i));
	}
}


