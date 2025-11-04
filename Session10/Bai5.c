#include <stdio.h>

int linearSearchAndCount(int arr[], int n, int value) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] == value) {
            count++;
        }
    }
    return count;
}

int main() {
    int n;
    printf("n = ");
    scanf("%d", &n);

    int arr[n];
    printf("arr = ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int value;
    printf("value = ");
    scanf("%d", &value);

    int count = linearSearchAndCount(arr, n, value);
    printf("%d\n", count);

    return 0;
}