#include <stdio.h>

void bubbleSort(int arr[], int n) {
    int i, j, temp;
    int swapped; 
    
    for (i = 0; i < n-1; i++) {
        swapped = 0; 
        
        for (j = 0; j < n-i-1; j++) {
            if (arr[j] > arr[j+1]) {
                
                temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
                swapped = 1;
            }
        }
        
        if (swapped == 0)
            break;
    }
}

int main() {
    int arr[] = {5,1,4,2,8};
    int n = sizeof(arr)/sizeof(arr[0]);
    int i;
    
    printf("Mang truoc khi sap xep: ");
    for (i = 0; i < n; i++)
        printf("%d ", arr[i]);
    
    bubbleSort(arr, n);
    
    printf("\nMang sau khi sap xep: ");
    for (i = 0; i < n; i++)
        printf("%d ", arr[i]);
        
    return 0;
}
