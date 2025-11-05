#include <stdio.h>

int binarySearch(int arr[], int left, int right, int x) {
    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (arr[mid] == x)
            return mid;

        if (arr[mid] < x)
            left = mid + 1;

        else
            right = mid - 1;
    }

    return -1;
}

int main() {
    int n, x,i;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    
    int arr[n];
    printf("Nhap mang da sap xep tang dan:\n");
    for( i = 0; i < n; i++) {
    	printf("arr[%d]=",i);
        scanf("%d", &arr[i]);
    }
    printf("Nhap so can tim: ");
    scanf("%d", &x);
    int result = binarySearch(arr, 0, n - 1, x);
    
    if(result == -1)
        printf("Khong tim thay\n");
    else
        printf("Tim thay tai vi tri %d\n", result);
        
    return 0;
}
