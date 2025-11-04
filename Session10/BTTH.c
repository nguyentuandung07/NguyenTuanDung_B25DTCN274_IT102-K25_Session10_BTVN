#include <stdio.h>
#define MAX_SIZE 100

void displayArray(int arr[], int size) {
    printf("Mang hien tai: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void addElement(int arr[], int *size, int position, int value) {
    if (*size >= MAX_SIZE || position < 0 || position > *size) {
        printf("Khong the them phan tu.\n");
        return;
    }
    for (int i = *size; i > position; i--) {
        arr[i] = arr[i - 1];
    }
    arr[position] = value;
    (*size)++;
    printf("Da them phan tu %d vao vi tri %d.\n", value, position);
}

void deleteElement(int arr[], int *size, int position) {
    if (*size <= 0 || position < 0 || position >= *size) {
        printf("Khong the xoa phan tu.\n");
        return;
    }
    for (int i = position; i < *size - 1; i++) {
        arr[i] = arr[i + 1];
    }
    (*size)--;
    printf("Da xoa phan tu o vi tri %d.\n", position);
}

void updateElement(int arr[], int size, int position, int value) {
    if (position < 0 || position >= size) {
        printf("Khong the cap nhat phan tu.\n");
        return;
    }
    arr[position] = value;
    printf("Da cap nhat phan tu o vi tri %d thanh %d.\n", position, value);
}

int linearSearch(int arr[], int size, int value) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == value) {
            return i;
        }
    }
    return -1;
}

void bubbleSort(int arr[], int size) {
    for (int i = 0; i < size - 1; i++) {
        int swapped = 0;
        for (int j = 0; j < size - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = 1;
            }
        }
        if (swapped == 0) {
            break;
        }
    }
    printf("Mang da duoc sap xep.\n");
}

int main() {
    int arr[MAX_SIZE];
    int size = 0;
    int choice;

    do {
        printf("\n——————————————— Quan ly danh sach so nguyen ———————————————\n");
        printf("1. Them phan tu vao vi tri bat ky\n");
        printf("2. Xoa phan tu o vi tri bat ky\n");
        printf("3. Cap nhat gia tri tai vi tri bat ky\n");
        printf("4. Tim kiem phan tu trong mang\n");
        printf("5. Hien thi mang\n");
        printf("6. Sap xep mang (Bubble Sort)\n");
        printf("7. Thoat chuong trinh\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);

        int position, value, result;

        switch (choice) {
            case 1:
                printf("Nhap vi tri can them: ");
                scanf("%d", &position);
                printf("Nhap gia tri can them: ");
                scanf("%d", &value);
                addElement(arr, &size, position, value);
                break;
            case 2:
                printf("Nhap vi tri can xoa: ");
                scanf("%d", &position);
                deleteElement(arr, &size, position);
                break;
            case 3:
                printf("Nhap vi tri can cap nhat: ");
                scanf("%d", &position);
                printf("Nhap gia tri moi: ");
                scanf("%d", &value);
                updateElement(arr, size, position, value);
                break;
            case 4:
                printf("Nhap gia tri can tim: ");
                scanf("%d", &value);
                result = linearSearch(arr, size, value);
                if (result != -1) {
                    printf("Phan tu %d duoc tim thay o vi tri %d.\n", value, result);
                } else {
                    printf("Khong tim thay phan tu %d trong mang.\n", value);
                }
                break;
            case 5:
                displayArray(arr, size);
                break;
            case 6:
                bubbleSort(arr, size);
                break;
            case 7:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le. Vui long thu lai.\n");
        }
    } while (choice != 7);
    return 0;
}