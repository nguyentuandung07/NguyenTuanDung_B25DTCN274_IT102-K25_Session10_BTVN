#include <stdio.h>

int binarySearch(int arr[], int size, int value) {
    int left = 0;
    int right = size - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (arr[mid] == value) {
            return mid;
        } else if (arr[mid] < value) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    return -1;
}

int main() {
    int n;
    printf("Nhap so luong phan tu trong mang: ");
    scanf("%d", &n);
    
    int arr[n];
    printf("Nhap cac phan tu trong mang (da sap xep tang dan): ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    
    int value;
    printf("Nhap gia tri can tim: ");
    scanf("%d", &value);
    
    int result = binarySearch(arr, n, value);
    
    if (result != -1) {
        printf("Chi so cua phan tu tim thay: %d\n", result);
    } else {
        printf("Khong tim thay\n");
    }
    
    return 0;
}
