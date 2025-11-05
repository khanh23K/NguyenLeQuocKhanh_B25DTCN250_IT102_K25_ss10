#include <stdio.h>
int main(){
	int arr[]={64,25,12,22,11};
	int size = sizeof(arr)/sizeof(int);
	int i,j;
	printf("Mang chua sap xep: ");
	for (i=0;i<size;i++){
		printf("%d\t",arr[i]);
	}
	for (i=0;i<size;i++){
		for (j=0;j<size-1-i;j++){
			if(arr[j+1]<arr[j]){
			int temp = arr[j];
			arr[j]=arr[j+1];
			arr[j+1]=temp;	
			}
		}
	}
	printf("\nMang da sap xep: ");
	for( i=0;i<size; i++){
		printf("%d\t",arr[i]);
	}
}

