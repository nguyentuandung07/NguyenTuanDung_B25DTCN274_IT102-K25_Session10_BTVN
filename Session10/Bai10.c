#include <stdio.h>

int linearSearchMin(int arr[], int n)
{
    int min = arr[0];
    for (int i = 1; i < n; i++)
    {
        if (arr[i] < min)
        {
            min = arr[i];
        }
    }
    return min;
}

void selectionSort(int arr[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        int minIndex = i;
        for (int j = i + 1; j < n; j++)
        {
            if (arr[j] < arr[minIndex])
            {
                minIndex = j;
            }
        }
        if (minIndex != i)
        {
            int temp = arr[i];
            arr[i] = arr[minIndex];
            arr[minIndex] = temp;
        }
    }
}

int binarySearch(int arr[], int size, int value)
{
    int left = 0;
    int right = size - 1;

    while (left <= right)
    {
        int mid = left + (right - left) / 2;

        if (arr[mid] == value)
        {
            return mid;
        }
        else if (arr[mid] < value)
        {
            left = mid + 1;
        }
        else
        {
            right = mid - 1;
        }
    }

    return -1;
}

int main()
{
    int n;
    printf("n = ");
    scanf("%d", &n);

    int arr[n];
    printf("arr = ");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    int min = linearSearchMin(arr, n);
    printf("So nguyen nho nhat trong mang la: %d\n", min);

    selectionSort(arr, n);

    printf("Mang sau khi sap xep theo thu tu tang dan: ");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");

    int value;
    printf("value = ");
    scanf("%d", &value);

    int result = binarySearch(arr, n, value);

    if (result != -1)
    {
        printf("Phan tu %d co chi so %d trong mang da sap xep.\n", value, result);
    }
    else
    {
        printf("Khong tim thay\n");
    }

    return 0;
}
