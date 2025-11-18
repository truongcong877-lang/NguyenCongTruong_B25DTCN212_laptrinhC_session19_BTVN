#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<ctype.h>
void inputArray(int **arr, int *n);
void displayArray(int *arr, int n);
int sumArray(int *arr, int n);
int findMax(int *arr, int n);

int main() {
    int *arr = NULL;
    int n = 0, choice;

    do {
        printf("\n========= MENU =========\n");
        printf("1. Nhap vao so phan tu va tung phan tu\n");
        printf("2. Hien thi cac phan tu trong mang\n");
        printf("3. Tinh do dai mang\n");
        printf("4. Tinh tong cac phan tu trong mang\n");
        printf("5. Hien thi phan tu lon nhat\n");
        printf("6. Thoat\n");
        printf("Chon chuc nang: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                inputArray(&arr, &n);
                break;
            case 2:
                if (arr != NULL)
                    displayArray(arr, n);
                else
                    printf("Mang chua duoc khoi tao!\n");
                break;
            case 3:
                printf("Do dai mang: %d\n", n);
                break;
            case 4:
                if (arr != NULL)
                    printf("Tong cac phan tu: %d\n", sumArray(arr, n));
                else
                    printf("Mang chua duoc khoi tao!\n");
                break;
            case 5:
                if (arr != NULL)
                    printf("Phan tu lon nhat: %d\n", findMax(arr, n));
                else
                    printf("Mang chua duoc khoi tao!\n");
                break;
            case 6:
                printf("Thoat chuong trinh...\n");
                free(arr); // Gi?i phóng b? nh? dã c?p phát
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }
    } while (choice != 6);

    return 0;
}

void inputArray(int **arr, int *n) {
    printf("Nhap so phan tu: ");
    scanf("%d", n);

    *arr = (int *)malloc(*n * sizeof(int));
    if (*arr == NULL) {
        printf("Khong the cap phat bo nho!\n");
        exit(1);
    }

    for (int i = 0; i < *n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &(*arr)[i]);
    }
}

void displayArray(int *arr, int n) {
    printf("Cac phan tu trong mang: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}

int sumArray(int *arr, int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += *(arr + i);
    }
    return sum;
}

int findMax(int *arr, int n) {
    int max = *arr;
    for (int i = 1; i < n; i++) {
        if (*(arr + i) > max)
            max = *(arr + i);
    }
    return max;
}

