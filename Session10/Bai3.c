#include <stdio.h>

int linearSearch(int arr[], int size, int target) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == target) {
            return i; // Trả về chỉ số của phần tử tìm thấy
        }
    }
    return -1; // Trả về -1 nếu không tìm thấy
}

int main() {
    int n;
    printf("Nhap so luong phan tu trong mang: ");
    scanf("%d", &n);
    
    int arr[n];
    printf("Nhap cac phan tu trong mang: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    
    int target;
    printf("Nhap so can tim kiem: ");
    scanf("%d", &target);
    
    int result = linearSearch(arr, n, target);
    
    if (result != -1) {
        printf("So %d duoc tim thay o chi so: %d\n", target, result);
    } else {
        printf("Khong tim thay\n");
    }
    
    return 0;
}