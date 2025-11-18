#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<ctype.h>
#include<math.h>
void inputArray(int **arr, int *n);
void printEven(int *arr, int n);
int isPrime(int num);
void printPrime(int *arr, int n);
void reverseArray(int *arr, int n);
void sortArray(int *arr, int n, int isAscending);
int searchElement(int *arr, int n, int key);
void displayArray(int *arr, int n);

int main() {
    int *arr = NULL;
    int n = 0, choice, subChoice, key;

    do {
        printf("\n=========== MENU ===========\n");
        printf("1. Nhap vao so phan tu va tung phan tu\n");
        printf("2. In cac phan tu la so chan\n");
        printf("3. In cac phan tu la so nguyen to\n");
        printf("4. Dao nguoc mang\n");
        printf("5. Sap xep mang\n");
        printf("6. Tim kiem phan tu\n");
        printf("7. Thoat\n");
        printf("Chon chuc nang: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                inputArray(&arr, &n);
                break;
            case 2:
                if (arr != NULL)
                    printEven(arr, n);
                else
                    printf("Mang chua duoc khoi tao!\n");
                break;
            case 3:
                if (arr != NULL)
                    printPrime(arr, n);
                else
                    printf("Mang chua duoc khoi tao!\n");
                break;
            case 4:
                if (arr != NULL) {
                    reverseArray(arr, n);
                    printf("Mang sau khi dao nguoc: ");
                    displayArray(arr, n);
                } else
                    printf("Mang chua duoc khoi tao!\n");
                break;
            case 5:
                if (arr != NULL) {
                    printf("\n--- MENU SAP XEP ---\n");
                    printf("1. Tang dan\n");
                    printf("2. Giam dan\n");
                    printf("Chon cach sap xep: ");
                    scanf("%d", &subChoice);
                    if (subChoice == 1 || subChoice == 2) {
                        sortArray(arr, n, subChoice == 1);
                        printf("Mang sau khi sap xep: ");
                        displayArray(arr, n);
                    } else
                        printf("Lua chon khong hop le!\n");
                } else
                    printf("Mang chua duoc khoi tao!\n");
                break;
            case 6:
                if (arr != NULL) {
                    printf("Nhap phan tu can tim: ");
                    scanf("%d", &key);
                    int index = searchElement(arr, n, key);
                    if (index != -1)
                        printf("Tim thay %d tai vi tri index %d\n", key, index);
                    else
                        printf("Khong tim thay %d trong mang!\n", key);
                } else
                    printf("Mang chua duoc khoi tao!\n");
                break;
            case 7:
                printf("Thoat chuong trinh...\n");
                free(arr);
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }
    } while (choice != 7);

    return 0;
}

void inputArray(int **arr, int *n) {
    printf("Nhap so phan tu: ");
    scanf("%d", n);

    *arr = (int *)malloc(*n * sizeof(int));
    for (int i = 0; i < *n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &(*arr)[i]);
    }
}

void printEven(int *arr, int n) {
    printf("Cac phan tu la so chan: ");
    for (int i = 0; i < n; i++) {
        if (*(arr + i) % 2 == 0)
            printf("%d ", *(arr + i));
    }
    printf("\n");
}

int isPrime(int num) {
    if (num < 2) return 0;
    for (int i = 2; i <= sqrt(num); i++)
        if (num % i == 0)
            return 0;
    return 1;
}

void printPrime(int *arr, int n) {
    printf("Cac phan tu la so nguyen to: ");
    for (int i = 0; i < n; i++) {
        if (isPrime(*(arr + i)))
            printf("%d ", *(arr + i));
    }
    printf("\n");
}

void reverseArray(int *arr, int n) {
    for (int i = 0; i < n / 2; i++) {
        int temp = *(arr + i);
        *(arr + i) = *(arr + n - i - 1);
        *(arr + n - i - 1) = temp;
    }
}

void sortArray(int *arr, int n, int isAscending) {
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if ((isAscending && arr[i] > arr[j]) ||
                (!isAscending && arr[i] < arr[j])) {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
}

int searchElement(int *arr, int n, int key) {
    for (int i = 0; i < n; i++)
        if (*(arr + i) == key)
            return i;
    return -1;
}

void displayArray(int *arr, int n) {
    printf("[ ");
    for (int i = 0; i < n; i++)
        printf("%d ", *(arr + i));
    printf("]\n");
}

